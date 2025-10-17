#include <iostream>
#include <memory>  // 这就是智能指针的"工具箱"

class SimpleSensor {
public:
    std::string name;
    SimpleSensor(const std::string& n) : name(n) {
        std::cout << "创建: " << name << std::endl;
    }
    ~SimpleSensor() {
        std::cout << "销毁: " << name << std::endl;
    }
};

int main() {
    std::cout << "=== 理解 <memory> 库 ===" << std::endl;
    
    // 1. std::unique_ptr - 唯一指针
    std::cout << "\n1. unique_ptr 演示:" << std::endl;
    {
        std::unique_ptr<SimpleSensor> sensor1 = std::make_unique<SimpleSensor>("雷达");
        // 当这个{}作用域结束时，sensor1自动销毁它指向的对象
    }
    
    // 2. 对比原始指针的问题
    std::cout << "\n2. 原始指针的问题:" << std::endl;
    {
        SimpleSensor* raw_ptr = new SimpleSensor("摄像头");
        // ❌ 忘记 delete raw_ptr; 就会内存泄漏！
        // 需要手动管理内存
    }
    
    std::cout << "\n3. 智能指针的优势:" << std::endl;
    {
        std::unique_ptr<SimpleSensor> smart_ptr = std::make_unique<SimpleSensor>("IMU");
        // ✅ 自动管理内存，不会泄漏！
    }
    
    std::cout << "\n程序结束！" << std::endl;
    return 0;
}