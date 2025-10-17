#include <iostream>

class Sensor {
public:
    std::string name;
    Sensor(const std::string& n) : name(n) {
        std::cout << "传感器 " << name << " 初始化" << std::endl;
    }
    ~Sensor() {
        std::cout << "传感器 " << name << " 清理" << std::endl;
    }
    void readData() {
        std::cout << name << " 读取数据..." << std::endl;
    }
};

// 有问题的代码：手动管理内存
void problematicRobotCode() {
    std::cout << "=== 原始指针的问题 ===" << std::endl;
    
    Sensor* lidar = new Sensor("激光雷达");
    Sensor* camera = new Sensor("摄像头");
    
    // 使用传感器...
    lidar->readData();
    camera->readData();
    
    // ❌ 容易忘记delete！
    // delete lidar;
    // delete camera;
    // 结果：内存泄漏！
}

int main() {
    problematicRobotCode();
    std::cout << "程序结束，但传感器没有被清理！" << std::endl;
    return 0;
}