#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第二步：迭代器失效的危险" << std::endl;
    
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    auto it = numbers.begin() + 2;  // 指向3
    
    std::cout << "扩容前 - 迭代器指向: " << *it << std::endl;
    std::cout << "扩容前 - 迭代器地址: " << &(*it) << std::endl;
    
    // 强制触发扩容
    numbers.reserve(20);  // 重新分配内存
    
    std::cout << "扩容后 - 数据移动到了新地址" << std::endl;
    
    // ❌ 下面的代码是危险的！
    std::cout << "尝试访问失效迭代器: " << *it << std::endl;
    
    return 0;
}