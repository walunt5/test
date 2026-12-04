/**
 * @file class_action_client.cpp
 *
 * @brief A class defined ROS2 action client node that sends as goal the number of string
 *        concatenation the action server should perform. 
 *        The server will send back feedbacks and the final result
 *
 * @author Antonio Mauro Galiano
 * Contact: https://www.linkedin.com/in/antoniomaurogaliano/
 *
 */


#include <chrono>
#include <memory>
#include <string>

#include "concatenate_interfaces/action/concatenate.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

using namespace std::chrono_literals;

class ConcatenateActionClient : public rclcpp::Node
{
public:
  using Concatenate = concatenate_interfaces::action::Concatenate;
  using GoalHandle = rclcpp_action::ClientGoalHandle<Concatenate>;

  ConcatenateActionClient()
  : Node("concatenate_client"), started_at_(std::chrono::steady_clock::now())
  {
    count_ = declare_parameter<int>("num_concatenations", 9);
    client_ = rclcpp_action::create_client<Concatenate>(this, "/concatenation");
    timer_ = create_wall_timer(100ms, [this]() { try_send_goal(); });
  }

  bool done() const { return done_; }
  bool succeeded() const { return succeeded_; }

private:
  void try_send_goal()
  {
    if (!client_->action_server_is_ready()) {
      if (std::chrono::steady_clock::now() - started_at_ >= 10s) {
        RCLCPP_ERROR(get_logger(), "Action server /concatenation unavailable after 10 seconds");
        timer_->cancel();
        done_ = true;
      }
      return;
    }

    timer_->cancel();
    Concatenate::Goal goal;
    goal.num_concatenations = count_;
    RCLCPP_INFO(get_logger(), "Sending goal: %d concatenations", count_);

    auto options = rclcpp_action::Client<Concatenate>::SendGoalOptions();
    options.goal_response_callback = [this](GoalHandle::SharedPtr handle) {
      if (!handle) {
        RCLCPP_ERROR(get_logger(), "Goal rejected by server");
        done_ = true;
        return;
      }
      RCLCPP_INFO(get_logger(), "Goal accepted by server");
    };
    options.feedback_callback = [this](
      GoalHandle::SharedPtr,
      const std::shared_ptr<const Concatenate::Feedback> feedback)
    {
      RCLCPP_INFO(get_logger(), "Feedback: %s", feedback->partial_concatenation.c_str());
    };
    options.result_callback = [this](const GoalHandle::WrappedResult & wrapped) {
      if (wrapped.code == rclcpp_action::ResultCode::SUCCEEDED && wrapped.result) {
        RCLCPP_INFO(get_logger(), "Result: %s", wrapped.result->final_concatenation.c_str());
        succeeded_ = true;
      } else if (wrapped.code == rclcpp_action::ResultCode::CANCELED) {
        RCLCPP_WARN(get_logger(), "Goal canceled");
      } else {
        RCLCPP_ERROR(get_logger(), "Goal failed, result code: %d", static_cast<int>(wrapped.code));
      }
      done_ = true;
    };
    client_->async_send_goal(goal, options);
  }

  rclcpp_action::Client<Concatenate>::SharedPtr client_;
  rclcpp::TimerBase::SharedPtr timer_;
  std::chrono::steady_clock::time_point started_at_;
  int count_{9};
  bool done_{false};
  bool succeeded_{false};
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  auto client = std::make_shared<ConcatenateActionClient>();
  rclcpp::WallRate rate(50);
  while (rclcpp::ok() && !client->done()) {
    rclcpp::spin_some(client);
    rate.sleep();
  }
  const int exit_code = client->succeeded() ? 0 : 1;
  rclcpp::shutdown();
  return exit_code;
}
