// #include<iostream>
// class x{
//     int i;
//     int j;
// public:
// // 构造函数初始化列表，初始化成员变量j和i
//     x(int val): j(val), i(j){
//     // 输出一条提示信息
//     std::cout <<"没事，你继续玩"<< std::endl;
//     std::cout << "j = " << j << std::endl;
//     std::cout << "i = " << i << std::endl;
//     }
// };

// int main(){
//     x a(10);
// }

#include<iostream>
class x{
    int i;
    int j;
public:
    x(int val): j(val), i(j){
        std::cout << "i = " << i << ", j = " << j << std::endl;
    }
};

class y{
    int a;
    int b;
public:
    y(int val): b(val), a(b){
        std::cout << "a = " << a << ", b = " << b << std::endl;
    }
};

int main(){
    std::cout << "第一次运行:" << std::endl;
    x obj1(10);
    
    std::cout << "第二次运行:" << std::endl;  
    x obj2(20);
    
    std::cout << "y类测试:" << std::endl;
    y obj3(30);
    
    // 或者在循环中多次运行
    std::cout << "多次运行:" << std::endl;
    for(int k = 0; k < 5; k++) {
        x obj(100 + k);
    }
}