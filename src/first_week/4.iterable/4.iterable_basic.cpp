#include<iostream>
#include<vector>
using namespace std;
int main(){
    std::vector<int> vec = {1,2,3,4,5};

    auto it = vec.begin();
    std::cout << *it;
    it++;
    std::cout << *it;

    for(int num : vec) {
        cout << num << " ";
    }

    for(auto it = vec.begin(); it != vec.end(); it++) {
        int num = *it;      // 解引用迭代器
        cout << num << " ";
    }


}