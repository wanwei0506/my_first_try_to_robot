#include <iostream>
#include <string>
#include <vector>

class Student {
public:
    // 构造函数
    Student(const std::string& name) {
        std::cout << "构造函数: " << name << std::endl;
    }
    
    // 拷贝构造函数
    Student(const Student& other) {
        std::cout << "拷贝构造函数" << std::endl;
    }
    
    // 析构函数
    ~Student() {
        std::cout << "析构函数" << std::endl;
    }
};

int main() {
    std::vector<Student> apt;
    //解析这个句子，在标准空间中找到vector函数
    //在调用的vector函数中使用小盒子<>
    //小盒子中是Student类型，所以vector函数会创建一个Student类型的vector容器

    //同理小盒子里面也能装其他的东西
    std::vector<int> apt2;
    std::vector<std::string> apt3;

    std::cout << "=== 理解对象生命周期 ===" << std::endl;
    
    // 场景1：直接创建对象
    std::cout << "\n1. 直接创建:" << std::endl;
    Student s1("张三");
    
    // 场景2：创建临时对象
    std::cout << "\n2. 创建临时对象:" << std::endl;
    Student("李四");  // 临时对象，立即析构
    
    std::cout << "\n=== main函数结束 ===" << std::endl;
    return 0;
}