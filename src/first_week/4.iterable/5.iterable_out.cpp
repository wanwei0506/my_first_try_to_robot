#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第一步：理解迭代器失效" << std::endl;
    
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    
    // 创建一个迭代器，指向数字3
    auto it = numbers.begin() + 2;
    std::cout << "迭代器指向: " << *it << std::endl;
    
    // 现在添加很多元素，让vector扩容
    std::cout << "当前容量: " << numbers.capacity() << std::endl;
    numbers.push_back(6);
    numbers.push_back(7);
    numbers.push_back(8);  // 这里可能触发扩容！
    std::cout << "新容量: " << numbers.capacity() << std::endl;
    
    std::cout << "🚨 注意：迭代器可能已经失效！" << std::endl;
    std::cout << "使用失效的迭代器可能导致程序崩溃" << std::endl;
    
    return 0;
}