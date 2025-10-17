//接下来处理遗留问题
//常量指针和指针常量
#include<iostream>

void test(){
    int x = 100;
    int y = 20;    
    //指针常量，指向const的指针（因为是常量，所以不能通过指针来修改指向的值）
    const int* prt1 = &x;
    *prt1 = 200;//就会报错

    //常量指针，指针是常量，那么就不能修改指针指向的人（值，这样写不好，但是能理解）
    int* const prt2 = &y;
    prt2 = &x;//就会报错

}
