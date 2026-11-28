#include<bits/stdc++.h>
#include<rclcpp/rclcpp.hpp>
#include<std_msgs/msg/int32.hpp>
using namespace std;
const int N=1e5+10;
int cnt=0;
int main(int argc,char** argv){
    rclcpp::init(argc,argv);
    auto node=make_shared<rclcpp::Node>("pub_a");
    auto pub=node->create_publisher<std_msgs::msg::Int32>("/a",10);
    rclcpp::Rate rate(10);
    while(rclcpp::ok()){
        std_msgs::msg::Int32 msg;
        msg.data=1;
        pub->publish(msg);
        cnt++;
        rate.sleep();
    }
    rclcpp::shutdown();
    return 0;
}
