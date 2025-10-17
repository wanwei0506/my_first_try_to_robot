#include<iostream>

int main(){
    int a = 11;
    a = 12;
    std::cout << a << std::endl;

    const int b = 11;
    b = 12;//看到没，有const就不能修改了
    std::cout << b << std::endl;
}