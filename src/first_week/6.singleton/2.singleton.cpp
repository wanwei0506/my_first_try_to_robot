#include <iostream>
#include <string>

// 机器人配置管理器 - 使用简单数据类型
class RobotConfigManager {
private:
    static RobotConfigManager* instance;
    
    // 配置数据 - 用简单变量而不是unordered_map
    double max_speed;
    int battery_low;
    std::string robot_name;
    bool auto_mode;
    
    // 私有构造函数
    RobotConfigManager() 
        : max_speed(3.0), battery_low(15), robot_name("DefaultBot"), auto_mode(false) {
        std::cout << "🤖 机器人配置管理器初始化完成" << std::endl;
    }

public:
    // 删除拷贝操作
    RobotConfigManager(const RobotConfigManager&) = delete;
    // 这个地方不理解的原因竟然是，对于我们不需要调用的参数可以省略
    //意思就是RobotConfigManager(const RobotConfigManager& other)
    //实际上，这里防止的操作就是
    
    // Singleton obj2 = obj1;
    // Singleton obj3(obj1);

    RobotConfigManager& operator=(const RobotConfigManager&) = delete;
    //这一行代码的重要含义在于防止赋值
    //什么是operation？ c++的关键字，表示操作符
    //“=”是具体的操作符 
    //operation=指的是赋值操作的操作符
    //obj1 = obj2；
    //obj1.operation=（obj2）;


    // 获取单例
    static RobotConfigManager& getInstance() {
        if (instance == nullptr) {
            instance = new RobotConfigManager();
        }
        return *instance;
    }
    
    // 配置设置方法 - 针对每个配置单独写方法
    void setMaxSpeed(double speed) {
        max_speed = speed;
        std::cout << "✅ 设置最大速度: " << speed << " m/s" << std::endl;
    }
    
    void setBatteryLow(int percentage) {
        battery_low = percentage;
        std::cout << "✅ 设置低电量警告: " << percentage << "%" << std::endl;
    }
    
    void setRobotName(const std::string& name) {
        robot_name = name;
        std::cout << "✅ 设置机器人名称: " << name << std::endl;
    }
    
    void setAutoMode(bool enabled) {
        auto_mode = enabled;
        std::cout << "✅ 设置自动模式: " << (enabled ? "开启" : "关闭") << std::endl;
    }
    
    // 配置获取方法
    double getMaxSpeed() const { return max_speed; }
    int getBatteryLow() const { return battery_low; }
    std::string getRobotName() const { return robot_name; }
    bool getAutoMode() const { return auto_mode; }
    
    // 显示所有配置
    void showAllConfigs() {
        std::cout << "\n📋 当前机器人配置:" << std::endl;
        std::cout << "  名称: " << robot_name << std::endl;
        std::cout << "  最大速度: " << max_speed << " m/s" << std::endl;
        std::cout << "  低电量警告: " << battery_low << "%" << std::endl;
        std::cout << "  自动模式: " << (auto_mode ? "开启" : "关闭") << std::endl;
    }
    
    // 地址显示
    void printAddress() {
        std::cout << "管理器内存地址: " << this << std::endl;
    }
};

// 静态成员初始化
RobotConfigManager* RobotConfigManager::instance = nullptr;

// 测试函数 - 模拟机器人不同模块
void testMotionModule() {
    std::cout << "\n🎯 运动控制模块初始化..." << std::endl;
    auto& config = RobotConfigManager::getInstance();
    config.setMaxSpeed(5.5);
    std::cout << "读取最大速度: " << config.getMaxSpeed() << " m/s" << std::endl;
}

void testBatteryModule() {
    std::cout << "\n🔋 电池管理模块初始化..." << std::endl;
    auto& config = RobotConfigManager::getInstance();
    config.setBatteryLow(20);
    config.setRobotName("探索者1号");
    std::cout << "读取机器人名称: " << config.getRobotName() << std::endl;
}

void testUIModule() {
    std::cout << "\n🖥️ 用户界面模块初始化..." << std::endl;
    auto& config = RobotConfigManager::getInstance();
    config.setAutoMode(true);
    config.showAllConfigs();
}

void verifySingleton() {
    std::cout << "\n🔍 验证单例模式..." << std::endl;
    auto& config1 = RobotConfigManager::getInstance();
    auto& config2 = RobotConfigManager::getInstance();
    
    config1.printAddress();
    config2.printAddress();
    std::cout << "是同一个对象: " << (&config1 == &config2) << std::endl;
}

int main() {
    std::cout << "🚀 开始机器人单例模式测试" << std::endl;
    
    testMotionModule();
    testBatteryModule(); 
    testUIModule();
    verifySingleton();
    
    std::cout << "\n🎉 测试完成！所有模块共享同一个配置管理器" << std::endl;
    return 0;
}