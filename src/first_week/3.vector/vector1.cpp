#include<iostream>
#include<vector>

int main(){
    std::vector<int> vec = {1,2,3,4,5,6};
    vec.push_back(7);//厉害就在于，可以动态添加元素
    for(int i = 0;i<vec.size();i++){
        std::cout<<vec[i]<<std::endl;
    }
}

//这是最基本的vector用法