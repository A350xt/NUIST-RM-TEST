#include<bits/stdc++.h>
#include<rclcpp/rclcpp.hpp>
#include<std_msgs/msg/int32.hpp>
using namespace std;
const int N=1e5+10;
int cnt=0;
void solve(const std_msgs::msg::Int32::SharedPtr msg){
    cnt++;
    cout<<"get "<<msg->data<<endl;
}
int main(int argc,char** argv){
    rclcpp::init(argc,argv);
    auto node=make_shared<rclcpp::Node>("sub_a");
    auto sub=node->create_subscription<std_msgs::msg::Int32>("/a",10,solve);
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
