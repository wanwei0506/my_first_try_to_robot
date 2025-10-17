#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第三步：解决迭代器失效" << std::endl;
    
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    
    // 方法1：使用索引代替迭代器
    int index = 2;
    numbers.push_back(6);
    numbers.push_back(7);
    std::cout << "使用索引安全访问: numbers[" << index << "] = " << numbers[index] << std::endl;
    
    // 方法2：修改后重新获取迭代器
    auto it = numbers.begin() + 1;
    numbers.push_back(8);
    it = numbers.begin() + 1;  // 重新获取！
    std::cout << "重新获取迭代器: " << *it << std::endl;
    
    return 0;
}