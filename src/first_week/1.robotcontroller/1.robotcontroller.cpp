#include<iostream>
#include<string>

class RobotController{
public:
    enum movement {go = 1, back = -1, left = -1, right = 1};
public:
    // RobotController(int id)
    // {
    //  id = 0;//这个写法不太好，这样相当于把原本的id覆盖了
    //  //接下来才是正确的做法
    //  initx = 0;
    //  inity = 0;   
    // }
    RobotController(int init_id, int initx,int inity):id(init_id),pos_x(initx),pos_y(inity){
        std::cout <<"你已经创建成功,机器人的id是:"<<id<<std::endl;
    }

    // void move(int x, int y){
    //     std::cout <<"机器人的初始位置是:("<<pos_x<<","<<pos_y<<")"<<std::endl;
    //     pos_x = pos_x +x;
    //     pos_y = pos_y +y;   
    //     std::cout <<"机器人移动后的位置是:("<<pos_x<<","<<pos_y<<")"<<std::endl;
    // }
    //这个没有下面的做法清晰
    void vertically(int distance){
        std::cout <<"机器人将会在纵向移动："<<distance<<"个单位"<<std::endl;
        pos_x += distance;
        std::cout <<"机器人移动后的位置是:("<<pos_x<<","<<pos_y<<")"<<std::endl;
    }
    
    void horizontally(int distance){
        std::cout <<"机器人将会在横向移动："<<distance<<"个单位"<<std::endl;
        pos_y += distance;
        std::cout <<"机器人移动后的位置是:("<<pos_x<<","<<pos_y<<")"<<std::endl;
    }
private:
    const int id;
    int pos_x;
    int pos_y;
};

int main(){
    RobotController robot1(1,0,0);
    robot1.vertically(RobotController::go);
    robot1.horizontally(RobotController::left);
    return 0;
}