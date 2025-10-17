#include <iostream>
#include <vector>
#include <string>

class Student {
public:
    std::string name;
    
    // 构造函数 - 使用const std::string& （避免拷贝，安全）
    Student(const std::string& n) : name(n) {
        std::cout << "构造Student: " << name << std::endl;
    }
    
    // 拷贝构造函数
    Student(const Student& other) : name(other.name + "(副本)") {
        std::cout << "拷贝构造Student: " << name << std::endl;
    }
    
    // 析构函数
    ~Student() {
        std::cout << "析构Student: " << name << std::endl;
    }
};

int main() {
    std::vector<Student> classroom;
    
    std::cout << "=== 1. 使用push_back（低效） ===" << std::endl;
    classroom.push_back(Student("张三"));  // 创建临时对象！
// 步骤：
// 1. Student("张三") → 在vector外部创建实例（临时对象）
// 2. 把这个实例拷贝到vector内部
// 3. 销毁外部的临时实例

    std::cout << "\n=== 2. 使用emplace_back（高效） ===" << std::endl;
    classroom.emplace_back("李四");  // 直接内部构造！
// 步骤：
// 1. 直接在vector的内存中创建Student实例
// 2. 没有外部实例，没有拷贝

    std::cout << "\n=== 3. 程序结束，vector清理 ===" << std::endl;
    return 0;
    // main结束时，vector中的对象会被析构
}

// 简单来说就是push的步骤会比emplace要多，push要通过类来往vector（名字现在叫做classroom）里面添加元素，但是emplace可以直接操作vector的内存
//为什么要vector加上类，是为了能同时管理多个对象