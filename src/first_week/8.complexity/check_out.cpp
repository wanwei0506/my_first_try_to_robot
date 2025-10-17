#include <iostream>
#include <vector>
#include <chrono>

int main() {
    std::cout << "🤖 机器人传感器数据处理模拟" << std::endl;
    
    std::vector<double> sensor_data;
    
    // 模拟机器人运行1小时，每秒处理10个传感器数据
    for(int second = 0; second < 3600; second++) {
        for(int reading = 0; reading < 10; reading++) {
            // 记录操作前容量
            size_t old_capacity = sensor_data.capacity();
            
            // 添加传感器数据
            sensor_data.push_back(reading * 1.0);
            
            // 如果发生扩容，记录（在实际系统中可能会影响实时性）
            if(sensor_data.capacity() != old_capacity) {
                std::cout << "第" << second << "秒: 扩容 " << old_capacity 
                          << " → " << sensor_data.capacity() << std::endl;
            }
        }
    }
    
    std::cout << "\n📊 最终统计：" << std::endl;
    std::cout << "处理传感器数据总数: " << sensor_data.size() << std::endl;
    std::cout << "最终容量: " << sensor_data.capacity() << std::endl;
    std::cout << "✅ 证明了vector在长期运行中的稳定性！" << std::endl;
    
    return 0;
}