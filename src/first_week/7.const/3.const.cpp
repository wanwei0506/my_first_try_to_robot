#include <iostream>

void testConstReference() {
    std::cout << "=== const与引用 ===" << std::endl;
    
    int x = 100;
    
    // 情况1：普通引用
    int& ref1 = x;
    ref1 = 200;  // ✅ 可以修改x的值
    std::cout << "通过引用修改后 x = " << x << std::endl;
    
    // 情况2：const引用
    const int& ref2 = x;
    // ref2 = 300;  // ❌ 错误！不能通过const引用修改值
    std::cout << "通过const引用读取 x = " << ref2 << std::endl;
    
    // 情况3：const引用的特殊能力
    const int& ref3 = 500;  // ✅ 可以！普通引用不能这样做
    std::cout << "const引用绑定到常量: " << ref3 << std::endl;
    
    // 情况4：临时对象
    const int& ref4 = x + 100;  // ✅ 可以！
    std::cout << "const引用绑定到表达式结果: " << ref4 << std::endl;
}