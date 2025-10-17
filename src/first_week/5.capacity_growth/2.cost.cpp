#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第二步：理解扩容的成本" << std::endl;
    
    std::vector<int> no_reserve;
    std::vector<int> with_reserve;
    
    with_reserve.reserve(1000);  // 预分配空间
    
    std::cout << "无预分配 - 初始容量: " << no_reserve.capacity() << std::endl;
    std::cout << "有预分配 - 初始容量: " << with_reserve.capacity() << std::endl;
    
    std::cout << "\n🚨 扩容时需要:" << std::endl;
    std::cout << "1. 申请新的更大内存" << std::endl;
    std::cout << "2. 拷贝所有元素到新内存" << std::endl; 
    std::cout << "3. 释放旧内存" << std::endl;
    std::cout << "4. 更新迭代器（所以会失效！）" << std::endl;
    
    std::cout << "\n💡 预分配的优势：避免重复扩容拷贝！" << std::endl;
    
    return 0;
}