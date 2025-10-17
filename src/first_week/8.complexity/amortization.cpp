#include <iostream>
#include <vector>

int main() {
    std::cout << "🔍 第三步：理解摊销O(1)概念" << std::endl;
    
    std::vector<int> vec;
    int total_work = 0;  // 模拟总工作量
    
    for(int i = 0; i < 16; i++) {
        int work_for_this_push = 1;  // 基础工作量
        
        if(vec.size() == vec.capacity()) {
            work_for_this_push += vec.size();  // 扩容需要额外工作
            std::cout << "元素 " << i << ": O(n) - 工作量 = 1 + " << vec.size() << " = " << (1 + vec.size()) << std::endl;
        } else {
            std::cout << "元素 " << i << ": O(1) - 工作量 = 1" << std::endl;
        }
        
        vec.push_back(i);
        total_work += work_for_this_push;
    }
    
    std::cout << "\n📊 统计结果：" << std::endl;
    std::cout << "总元素数量: " << vec.size() << std::endl;
    std::cout << "总工作量: " << total_work << std::endl;
    std::cout << "平均每个元素的工作量: " << (double)total_work / vec.size() << std::endl;
    std::cout << "🎯 这就是'摊销O(1)'的含义！" << std::endl;
    
    return 0;
}