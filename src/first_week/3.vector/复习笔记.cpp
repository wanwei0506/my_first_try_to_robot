#include <iostream>
#include <vector>
#include <string>
#include <chrono>

/*
 * C++ STL vector 深度理解 - 完整学习笔记
 * 包含：引用、const引用、临时对象、emplace_back vs push_back
 */

// ==================== 1. 引用概念演示 ====================
class Student {
public:
    std::string name;
    int score;
    
    // 构造函数 - 使用const引用避免拷贝
    Student(const std::string& n, int s) : name(n), score(s) {
        std::cout << "  构造: " << name << " (地址:" << this << ")" << std::endl;
    }
    
    // 拷贝构造函数
    Student(const Student& other) : name(other.name + "(副本)"), score(other.score) {
        std::cout << "  拷贝: " << name << " (新地址:" << this << ")" << std::endl;
    }
    
    ~Student() {
        std::cout << "  析构: " << name << std::endl;
    }
};

// ==================== 2. 引用测试函数 ====================
void testReference() {
    std::cout << "\n🔍 === 1. 引用概念测试 ===" << std::endl;
    
    Student alice("Alice", 90);
    std::cout << "原对象地址: " << &alice << std::endl;
    
    // 引用 = 别名
    Student& alias = alice;  // alias是alice的别名
    std::cout << "引用地址: " << &alias << " (与原对象相同!)" << std::endl;
    
    // 修改引用会影响原对象
    alias.score = 95;
    std::cout << "通过引用修改后，Alice分数: " << alice.score << std::endl;
}

// ==================== 3. 临时对象演示 ====================
void testTemporaryObject() {
    std::cout << "\n🔍 === 2. 临时对象测试 ===" << std::endl;
    
    std::cout << "创建临时对象:" << std::endl;
    Student("TempStudent", 80);  // 临时对象，没有名字
    std::cout << "临时对象已立即销毁!" << std::endl;
    
    std::cout << "有名字的对象还活着..." << std::endl;
    Student named("NamedStudent", 85);  // 有名字的对象
}

// ==================== 4. push_back vs emplace_back 对比 ====================
void testVectorMethods() {
    std::cout << "\n🔍 === 3. push_back vs emplace_back 对比 ===" << std::endl;
    
    std::vector<Student> classroom;
    
    // push_back: 低效方式
    std::cout << "🐢 push_back 方式:" << std::endl;
    classroom.push_back(Student("张三", 90));
    // 步骤: 构造临时对象 → 拷贝到vector → 析构临时对象
    
    std::cout << "\n🚀 emplace_back 方式:" << std::endl;
    classroom.emplace_back("李四", 85);
    // 步骤: 直接在vector内部构造
    
    std::cout << "\n📊 最终vector内容:" << std::endl;
    for(size_t i = 0; i < classroom.size(); ++i) {
        std::cout << "  " << i << ": " << classroom[i].name 
                  << " (地址:" << &classroom[i] << ")" << std::endl;
    }
}

// ==================== 5. 性能对比测试 ====================
void testPerformance() {
    std::cout << "\n🔍 === 4. 性能对比测试 ===" << std::endl;
    
    // 测试push_back性能
    auto start1 = std::chrono::high_resolution_clock::now();
    std::vector<std::string> push_vec;
    for(int i = 0; i < 10000; i++) {
        push_vec.push_back("student_" + std::to_string(i));
    }
    auto end1 = std::chrono::high_resolution_clock::now();
    
    // 测试emplace_back性能
    auto start2 = std::chrono::high_resolution_clock::now();
    std::vector<std::string> emplace_vec;
    for(int i = 0; i < 10000; i++) {
        emplace_vec.emplace_back("student_" + std::to_string(i));
    }
    auto end2 = std::chrono::high_resolution_clock::now();
    
    auto duration1 = std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1);
    auto duration2 = std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2);
    
    std::cout << "🐢 push_back耗时: " << duration1.count() << " 微秒" << std::endl;
    std::cout << "🚀 emplace_back耗时: " << duration2.count() << " 微秒" << std::endl;
    std::cout << "性能提升: " << (duration1.count() - duration2.count()) << " 微秒" << std::endl;
}

// ==================== 6. 实际应用场景 ====================
class RobotSensor {
public:
    std::string type;
    double value;
    
    RobotSensor(const std::string& t, double v) : type(t), value(v) {
        std::cout << "  创建传感器: " << type << std::endl;
    }
};

void testRobotApplication() {
    std::cout << "\n🔍 === 5. 机器人项目实际应用 ===" << std::endl;
    
    std::vector<RobotSensor> sensors;
    
    std::cout << "高效添加传感器数据:" << std::endl;
    sensors.emplace_back("Lidar", 12.5);      // 推荐：直接构造
    sensors.emplace_back("Camera", 24.8);     // 推荐：直接构造
    sensors.emplace_back("IMU", 9.7);         // 推荐：直接构造
    
    // push_back方式（不推荐）
    // sensors.push_back(RobotSensor("GPS", 15.2));  // 低效：有临时对象
    
    std::cout << "传感器数量: " << sensors.size() << std::endl;
}

// ==================== 7. 学习总结 ====================
void printSummary() {
    std::cout << "\n📚 === 学习总结 ===" << std::endl;
    std::cout << "✅ 引用(&): 对象的别名，避免拷贝" << std::endl;
    std::cout << "✅ const &: 既高效又安全，推荐用于函数参数" << std::endl;
    std::cout << "✅ 临时对象: 没有名字，立即销毁" << std::endl;
    std::cout << "✅ push_back: 构造临时对象 → 拷贝 → 析构（低效）" << std::endl;
    std::cout << "✅ emplace_back: 直接内部构造（高效）" << std::endl;
    std::cout << "🎯 建议: 在机器人等性能敏感项目中优先使用emplace_back" << std::endl;
}

// ==================== 主函数 ====================
int main() {
    std::cout << "🎓 C++ STL vector 深度理解演示程序" << std::endl;
    std::cout << "=========================================" << std::endl;
    
    testReference();           // 1. 引用概念
    testTemporaryObject();     // 2. 临时对象
    testVectorMethods();       // 3. vector方法对比
    testPerformance();         // 4. 性能测试
    testRobotApplication();    // 5. 实际应用
    printSummary();            // 6. 学习总结
    
    std::cout << "\n=========================================" << std::endl;
    std::cout << "🎉 所有测试完成！建议保存此程序作为学习参考。" << std::endl;
    
    return 0;
}