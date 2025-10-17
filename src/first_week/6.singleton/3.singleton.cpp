#include <iostream>

class CanAssign {
public:
    int value;
    
    CanAssign(int v = 0) : value(v) {}
    
    // 允许赋值（编译器会自动生成赋值操作符）
};

class CannotAssign {
public:
    int value;
    
    CannotAssign(int v = 0) : value(v) {}
    
    // 明确禁止赋值操作
    CannotAssign& operator=(const CannotAssign&) = delete;
};

int main() {
    std::cout << "=== 测试允许赋值的类 ===" << std::endl;
    CanAssign obj1(100), obj2(200);
    
    // ✅ 这些操作都是允许的：
    obj1 = obj2;                    // 赋值操作
    std::cout << "obj1.value = " << obj1.value << std::endl;
    
    obj1 = CanAssign(300);          // 从临时对象赋值
    std::cout << "obj1.value = " << obj1.value << std::endl;
    
    std::cout << "\n=== 测试禁止赋值的类 ===" << std::endl;
    CannotAssign obj3(400), obj4(500);
    
    // ❌ 这些操作都会被编译器阻止：
    
    // 错误1：对象间赋值
    // obj3 = obj4;                  // 编译错误！
    
    // 错误2：从临时对象赋值  
    // obj3 = CannotAssign(600);     // 编译错误！
    
    // 错误3：链式赋值
    // CannotAssign obj5(700);
    // obj3 = obj4 = obj5;           // 编译错误！
    
    std::cout << "所有赋值操作都被阻止了！" << std::endl;
    
    return 0;
}