#include <iostream>
#include <memory>
#include <vector>

class Sensor {
public:
    std::string name;
    Sensor(const std::string& n) : name(n) {
        std::cout << "🔧 初始化 " << name << std::endl;
    }
    ~Sensor() {
        std::cout << "🗑️  清理 " << name << std::endl;
    }
    
    void collectData() {
        std::cout << "📊 " << name << " 收集中..." << std::endl;
    }
};

void safeRobotCode() {
    std::cout << "=== 智能指针的安全方案 ===" << std::endl;
    
    // 使用unique_ptr自动管理内存
    std::unique_ptr<Sensor> lidar = std::make_unique<Sensor>("激光雷达");
    std::unique_ptr<Sensor> camera = std::make_unique<Sensor>("摄像头");
    std::unique_ptr<Sensor> imu = std::make_unique<Sensor>("惯性测量单元");
    
    // 创建传感器数组
    std::vector<std::unique_ptr<Sensor>> sensors;
    sensors.push_back(std::make_unique<Sensor>("温度传感器"));
    sensors.push_back(std::make_unique<Sensor>("湿度传感器"));
    
    // 机器人工作...
    std::cout << "\n🤖 机器人工作中..." << std::endl;
    lidar->collectData();
    camera->collectData();
    
    // 即使这里抛出异常，所有资源也会自动清理！
    // throw "意外错误!";
    
    std::cout << "工作完成！" << std::endl;
    
    // ✅ 不需要手动delete！
    // 函数结束时所有unique_ptr自动调用析构函数
}

int main() {
    safeRobotCode();
    std::cout << "🎯 程序结束，所有资源自动释放！" << std::endl;
    return 0;
}