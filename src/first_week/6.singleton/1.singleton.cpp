#include <iostream>
#include <string>
#include <unordered_map>

// 机器人配置管理器 - 基础单例版本
class RobotConfigManager {
private:
    static RobotConfigManager* instance;  // 静态实例指针
    std::unordered_map<std::string, std::string> configs;
    
    // 关键1：私有构造函数！！！
    RobotConfigManager() {
        std::cout << "🤖 机器人配置管理器初始化完成" << std::endl;
        // 设置一些默认配置
        configs["max_speed"] = "3.0";
        configs["battery_low"] = "15";
        configs["sensor_timeout"] = "5000";
    }

public:
    // 关键2：删除拷贝构造和赋值操作
    RobotConfigManager(const RobotConfigManager&) = delete;
    RobotConfigManager& operator=(const RobotConfigManager&) = delete;
    
    // 关键3：静态获取实例方法
    static RobotConfigManager& getInstance() {
        if (instance == nullptr) {
            instance = new RobotConfigManager();
        }
        return *instance;
    }
    
    // 配置管理方法
    void setConfig(const std::string& key, const std::string& value) {
        configs[key] = value;
        std::cout << "✅ 设置配置: " << key << " = " << value << std::endl;
    }
    
    std::string getConfig(const std::string& key) {
        if (configs.find(key) != configs.end()) {
            return configs[key];
        }
        return "未找到配置: " + key;
    }
    
    void showAllConfigs() {
        std::cout << "\n📋 当前所有配置:" << std::endl;
        for (const auto& [key, value] : configs) {
            std::cout << "  " << key << " = " << value << std::endl;
        }
    }
};

// 关键4：静态成员初始化
RobotConfigManager* RobotConfigManager::instance = nullptr;

// 测试函数
void testBasicSingleton() {
    std::cout << "=== 基础单例模式测试 ===" << std::endl;
    
    // 获取单例实例
    RobotConfigManager& config1 = RobotConfigManager::getInstance();
    config1.setConfig("max_speed", "5.0");
    config1.setConfig("auto_mode", "enabled");
    
    // 再次获取，应该是同一个实例
    RobotConfigManager& config2 = RobotConfigManager::getInstance();
    config2.setConfig("obstacle_range", "2.5");
    
    // 显示所有配置，验证是同一个管理器
    std::cout << "\n通过config1查看配置:" << std::endl;
    config1.showAllConfigs();
    
    std::cout << "\n通过config2查看配置:" << std::endl;  
    config2.showAllConfigs();
    
    // 验证确实是同一个对象
    std::cout << "\n地址验证:" << std::endl;
    std::cout << "config1地址: " << &config1 << std::endl;
    std::cout << "config2地址: " << &config2 << std::endl;
    std::cout << "是同一个对象: " << (&config1 == &config2) << std::endl;
}

int main() {
    testBasicSingleton();
    return 0;
}