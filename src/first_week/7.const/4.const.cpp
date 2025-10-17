#include <iostream>
#include <string>

void printValue(int value) {
    std::cout << "值: " << value << std::endl;
}

// 参数是const - 承诺不会修改传入的值
void printValueConst(const int value) {
    std::cout << "值: " << value << std::endl;
    // value = 999;  // ❌ 错误！不能修改const参数
}

void modifyString(std::string& str) {
    str += "（已修改）";
    std::cout << "修改后: " << str << std::endl;
}

// 参数是const引用 - 高效且安全
void readString(const std::string& str) {
    std::cout << "读取: " << str << std::endl;
    // str += "xxx";  // ❌ 错误！不能修改
}

void testConstFunction() {
    std::cout << "=== const在函数参数中 ===" << std::endl;
    
    int num = 50;
    std::string text = "Hello";
    
    // 调用普通函数
    printValue(num);
    printValueConst(num);
    
    // 调用引用函数
    modifyString(text);  // ✅ 可以，需要修改text
    std::cout << "text现在是: " << text << std::endl;
    
    readString(text);    // ✅ 可以，只是读取
    readString("临时字符串");  // ✅ 可以！const引用可以绑定临时对象
}