#include <iostream>
#include <vector>
#include <chrono>

int main() {
    std::cout << "🔍 第三步：性能优化策略" << std::endl;
    
    // 测试无预分配的性能
    auto start1 = std::chrono::high_resolution_clock::now();
    std::vector<int> vec1;
    for(int i = 0; i < 100000; i++) {
        vec1.emplace_back(i);  // 会多次扩容
    }
    auto end1 = std::chrono::high_resolution_clock::now();
    
    // 测试有预分配的性能
    auto start2 = std::chrono::high_resolution_clock::now();
    std::vector<int> vec2;
    vec2.reserve(100000);  // 一次性分配足够空间
    for(int i = 0; i < 100000; i++) {
        vec2.emplace_back(i);  // 不会扩容
    }
    auto end2 = std::chrono::high_resolution_clock::now();
    
    auto duration1 = std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1);
    auto duration2 = std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2);
    
    std::cout << "无预分配耗时: " << duration1.count() << " 微秒" << std::endl;
    std::cout << "有预分配耗时: " << duration2.count() << " 微秒" << std::endl;
    std::cout << "性能提升: " << (duration1.count() - duration2.count()) << " 微秒" << std::endl;
    
    std::cout << "\n🎯 在机器人项目中：预分配传感器数据缓冲区！" << std::endl;
    
    return 0;
}