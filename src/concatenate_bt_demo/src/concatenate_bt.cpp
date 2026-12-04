#include <memory>
#include <string>
#include <future>
#include <chrono>
#include <atomic>
#include <csignal>
#include <thread>

#include "behaviortree_cpp/bt_factory.h"
#include "behaviortree_cpp/action_node.h"
#include "concatenate_interfaces/action/concatenate.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

class ConcatenateActionNode : public BT::StatefulActionNode
{
public:
  using Concatenate = concatenate_interfaces::action::Concatenate;
  using GoalHandle = rclcpp_action::ClientGoalHandle<Concatenate>;

  ConcatenateActionNode(
    const std::string & name,
    const BT::NodeConfig & config,
    const rclcpp::Node::SharedPtr & ros_node);

  static BT::PortsList providedPorts();

private:
  BT::NodeStatus onStart() override;
  BT::NodeStatus onRunning() override;
  void onHalted() override;

  rclcpp::Node::SharedPtr ros_node_;
  rclcpp_action::Client<Concatenate>::SharedPtr client_;
  // 保存“服务端接受还是拒绝 Goal”的异步结果；future 本身只存在于行为树进程。
  std::shared_future<GoalHandle::SharedPtr> goal_future_;
  // 保存“Goal 最终 SUCCEEDED、CANCELED 或 ABORTED”的异步结果；future 本身不跨进程。
  std::shared_future<GoalHandle::WrappedResult> result_future_;
  // 保存本次已接受 Goal 的客户端 Handle；取消和获取结果都用它定位同一个目标。
  GoalHandle::SharedPtr goal_handle_;

  enum class Stage { WAIT_ACCEPTANCE, WAIT_RESULT };
  Stage stage_{Stage::WAIT_ACCEPTANCE};
  std::shared_ptr<std::atomic_bool> cancel_requested_;
};

//构造函数实际实现 
// 把参数传给父类构造函数，并创建一个 action client

ConcatenateActionNode::ConcatenateActionNode(
  const std::string & name,
  const BT::NodeConfig & config,
  const rclcpp::Node::SharedPtr & ros_node)
: BT::StatefulActionNode(name, config), ros_node_(ros_node)
{
  // 	把客户端挂在 ros_node_ 上，并指定绝对 Action 名 /concatenation；必须与服务端解析出的名称一致。
  client_ = rclcpp_action::create_client<Concatenate>(
    ros_node_, "/concatenation");
}


// 实际端口声明
// 声明一个整数输入端口 count
BT::PortsList ConcatenateActionNode::providedPorts()
{
  return {BT::InputPort<int>("count")};
}


// on_start()方法的实现
BT::NodeStatus ConcatenateActionNode::onStart()
{
  auto count = getInput<int>("count");

  if (!count) {
    RCLCPP_ERROR(ros_node_->get_logger(), "Missing or invalid count");
    return BT::NodeStatus::FAILURE;
  }

  // 检查一次 Action 服务端当前是否已被发现
  // client已经在构造函数创建，指向Concatenate动作类型，可以判断服务端是否可用
  if (!client_->action_server_is_ready()) {
    RCLCPP_ERROR(ros_node_->get_logger(), "Action server is unavailable");
    return BT::NodeStatus::FAILURE;
  }

  Concatenate::Goal goal;
  goal.num_concatenations = count.value();
  goal_handle_.reset();

  cancel_requested_ = std::make_shared<std::atomic_bool>(false);

  auto options = rclcpp_action::Client<Concatenate>::SendGoalOptions();

  options.goal_response_callback =
    [client = client_, canceled = cancel_requested_](GoalHandle::SharedPtr handle) {
      if (handle && canceled->load()) {
        client->async_cancel_goal(handle);
      }
    };

  goal_future_ = client_->async_send_goal(goal, options);
  stage_ = Stage::WAIT_ACCEPTANCE;

  RCLCPP_INFO(ros_node_->get_logger(), "Sending count=%d", goal.num_concatenations);
  return BT::NodeStatus::RUNNING;
}

// on_running()方法的实现
BT::NodeStatus ConcatenateActionNode::onRunning()
{
  if (stage_ == Stage::WAIT_ACCEPTANCE) {
    if (goal_future_.wait_for(std::chrono::milliseconds(0)) !=
        std::future_status::ready) {
      return BT::NodeStatus::RUNNING;
    }

    goal_handle_ = goal_future_.get();
    if (!goal_handle_) {
      RCLCPP_WARN(ros_node_->get_logger(), "Goal rejected");
      return BT::NodeStatus::FAILURE;
    }

    result_future_ = client_->async_get_result(goal_handle_);
    stage_ = Stage::WAIT_RESULT;
    return BT::NodeStatus::RUNNING;
  }



  if (result_future_.wait_for(std::chrono::milliseconds(0)) !=
      std::future_status::ready) {
    return BT::NodeStatus::RUNNING;
  }

  auto result = result_future_.get();
  if (result.code == rclcpp_action::ResultCode::SUCCEEDED && result.result) {
    RCLCPP_INFO(ros_node_->get_logger(), "Result: %s",
      result.result->final_concatenation.c_str());
    return BT::NodeStatus::SUCCESS;
  }

  RCLCPP_WARN(ros_node_->get_logger(), "Action failed, result code=%d",
    static_cast<int>(result.code));
  return BT::NodeStatus::FAILURE;
}



// on_halted()方法的实现
void ConcatenateActionNode::onHalted()
{
  if (cancel_requested_) {
    cancel_requested_->store(true);
  }

  if (!goal_handle_ && goal_future_.valid() &&
      goal_future_.wait_for(std::chrono::milliseconds(0)) == std::future_status::ready) {
    goal_handle_ = goal_future_.get();
  }

  if (goal_handle_) {
    client_->async_cancel_goal(goal_handle_);
    RCLCPP_WARN(ros_node_->get_logger(), "Cancel requested by behavior tree");
  }
}


namespace {
volatile std::sig_atomic_t stop_requested = 0;

void handle_signal(int)
{
  stop_requested = 1;
}
}



int main(int argc, char ** argv)
{
  if (argc != 2) {
    return 2;  // 需要传入 XML 文件路径
  }

  rclcpp::init(
    argc, argv, rclcpp::InitOptions(),
    rclcpp::SignalHandlerOptions::None);

  std::signal(SIGINT, handle_signal);

  auto ros_node = std::make_shared<rclcpp::Node>("concatenate_bt");

  BT::BehaviorTreeFactory factory;

  factory.registerBuilder<ConcatenateActionNode>(
    "ConcatenateAction",
    [ros_node](const std::string & name, const BT::NodeConfig & config) {
      return std::make_unique<ConcatenateActionNode>(name, config, ros_node);
    });


  auto tree = factory.createTreeFromFile(argv[1]);

  BT::NodeStatus status = BT::NodeStatus::RUNNING;

  rclcpp::WallRate rate(10);

  while (rclcpp::ok() && !stop_requested && status == BT::NodeStatus::RUNNING) {
    rclcpp::spin_some(ros_node);
    status = tree.tickExactlyOnce();
    rate.sleep();
  }


  if (stop_requested && status == BT::NodeStatus::RUNNING) {
    tree.haltTree();

    for (int i = 0; i < 20; ++i) {
      rclcpp::spin_some(ros_node);
      std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }

    RCLCPP_WARN(ros_node->get_logger(), "Tree interrupted; cancel requested");
    rclcpp::shutdown();
    return 130;
  }

  RCLCPP_INFO(ros_node->get_logger(), "Tree finished, status=%d",
    static_cast<int>(status));

  rclcpp::shutdown();

  return status == BT::NodeStatus::SUCCESS ? 0 : 1;
  
}

