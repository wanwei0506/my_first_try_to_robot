#include <iostream>
#include <vector>
#include <chrono>
#include <string>

class ComplexObject {
public:
    std::string name;
    int data[100];  // 大量数据
    
    ComplexObject(const std::string& n) : name(n) {
        // 模拟复杂构造
        for(int i = 0; i < 100; i++) {
            data[i] = i;
        }
    }
    
    // 拷贝构造函数（成本高）
    ComplexObject(const ComplexObject& other) : name(other.name) {
        for(int i = 0; i < 100; i++) {
            data[i] = other.data[i];
        }
    }
};

int main() {
    std::cout << "🔍 测试：复杂对象 vs 简单类型" << std::endl;
    
    // 测试1：基本类型（int）
    auto start1 = std::chrono::high_resolution_clock::now();
    std::vector<int> vec1;
    vec1.reserve(10000);
    for(int i = 0; i < 10000; i++) {
        vec1.push_back(i);
    }
    auto end1 = std::chrono::high_resolution_clock::now();
    
    auto start2 = std::chrono::high_resolution_clock::now();
    std::vector<int> vec2;
    vec2.reserve(10000);
    for(int i = 0; i < 10000; i++) {
        vec2.emplace_back(i);
    }
    auto end2 = std::chrono::high_resolution_clock::now();
    
    // 测试2：复杂对象
    auto start3 = std::chrono::high_resolution_clock::now();
    std::vector<ComplexObject> vec3;
    vec3.reserve(1000);
    for(int i = 0; i < 1000; i++) {
        vec3.push_back(ComplexObject("obj" + std::to_string(i)));
    }
    auto end3 = std::chrono::high_resolution_clock::now();
    
    auto start4 = std::chrono::high_resolution_clock::now();
    std::vector<ComplexObject> vec4;
    vec4.reserve(1000);
    for(int i = 0; i < 1000; i++) {
        vec4.emplace_back("obj" + std::to_string(i));
    }
    auto end4 = std::chrono::high_resolution_clock::now();
    
    auto int_push = std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1);
    auto int_emplace = std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2);
    auto complex_push = std::chrono::duration_cast<std::chrono::microseconds>(end3 - start3);
    auto complex_emplace = std::chrono::duration_cast<std::chrono::microseconds>(end4 - start4);
    
    std::cout << "基本类型(int):" << std::endl;
    std::cout << "  push_back: " << int_push.count() << " 微秒" << std::endl;
    std::cout << "  emplace_back: " << int_emplace.count() << " 微秒" << std::endl;
    
    std::cout << "\n复杂对象:" << std::endl;
    std::cout << "  push_back: " << complex_push.count() << " 微秒" << std::endl;
    std::cout << "  emplace_back: " << complex_emplace.count() << " 微秒" << std::endl;
    
    return 0;
}

// emplace_back的优势在于避免对象拷贝
// 但对于int这样的基本类型，拷贝成本极低