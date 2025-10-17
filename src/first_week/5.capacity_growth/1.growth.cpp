#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第一步：观察vector扩容过程" << std::endl;
    
    std::vector<int> vec;
    
    std::cout << "初始状态:" << std::endl;
    std::cout << "大小: " << vec.size() << ", 容量: " << vec.capacity() << std::endl;
    
    std::cout << "\n添加元素时的扩容过程:" << std::endl;
    for(int i = 0; i < 1000; i++) {
        vec.emplace_back(i);
        std::cout << "添加 " << i << " → 大小: " << vec.size() 
                  << ", 容量: " << vec.capacity() << std::endl;
    }
    
    std::cout << "\n🎯 发现规律：容量按 1→2→4→8→16→32 翻倍增长！" << std::endl;
    
    return 0;
}