#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第一步：理解push_back的复杂度" << std::endl;
    
    std::vector<int> vec;
    
    for(int i = 0; i < 10; i++) {

        vec.push_back(i);
        
        std::cout << "添加元素 " << i << ": ";
        std::cout << "大小=" << vec.size() << ", 容量=" << vec.capacity();

        if(vec.capacity() > vec.size()) {
            std::cout << " → 很快 (O(1))" << std::endl;
        } else {
            std::cout << " → 扩容了！稍慢 (O(n))" << std::endl;
        }
    }
    
    return 0;
}