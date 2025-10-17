# 🤖 AI+机器人方向学习之旅

> 一名机器人工程专业大一学生的技术成长记录

## 🎯 项目简介

这是一个记录我从零开始学习AI和机器人技术的项目。通过30周的实战计划，验证"普通人也可以通过坚持学习掌握AI技术"。

**个人背景**：18岁，机器人工程专业大一学生，从C/C++入门编程。

## 📚 学习计划

基于AI制定的30周实战培养计划，涵盖：
- **C++核心突破**
- **Python智能工具**  
- **项目实战任务**
- **环境配置优化**

![学习计划](res/one.jpg)

## 🛠️ 技术栈

### 编程语言
- **C++** - 深入理解底层逻辑
- **Python** - AI算法和工具链

### 开发环境
- Ubuntu 22.04
- CUDA 12.8 + PyTorch 2.9.0
- NVIDIA RTX 5060

### 核心技术
- STL容器和算法
- 面向对象编程
- 内存管理
- ROS2基础

## 📁 项目结构

```
AI-Robot-Learning-Journey/
├── src/           # 源代码
├── docs/          # 技术文档
├── res/           # 资源文件
└── config/        # 配置文件
```

## 🚀 快速开始

### 环境配置
```bash
# 创建conda环境
conda create -n robocon python=3.10
conda activate robocon

# 安装PyTorch (支持RTX 5060)
pip install --pre torch torchvision torchaudio --index-url https://download.pytorch.org/whl/nightly/cu121

# 安装其他依赖
pip install opencv-python ultralytics numpy matplotlib
```

### 运行示例
```cpp
// 编译C++代码
g++ -std=c++11 src/week1-2/robot_controller.cpp -o robot_demo

// 运行
./robot_demo
```

## 📖 学习记录

### 已完成内容
- [x] C++面向对象编程基础
- [x] STL vector深度理解
- [x] 单例模式实践
- [x] 智能指针应用
- [x] Ubuntu环境配置
- [x] PyTorch + CUDA环境搭建

### 技术博客
详细的技术总结请阅读：[我的技术博客](docs/technical_blog.md)

## 🌟 亮点特色

1. **真实学习路径** - 记录从零开始的完整过程
2. **问题驱动学习** - 每个知识点都解决实际问题
3. **环境配置分享** - 针对新硬件的最新解决方案
4. **代码+文档结合** - 既有实现也有原理分析

## 🤝 参与贡献

欢迎交流学习！如果你也是初学者，可以：
1. 🌟 Star 这个项目
2. 🐛 提交 Issue 讨论技术问题
3. 📝 分享你的学习经验

## 📄 许可证

本项目采用 MIT 许可证 - 详见 [LICENSE](LICENSE) 文件

## 📞 联系我

- CSDN博客: [https://blog.csdn.net/2501_93232654?type=blog]
- 邮箱: [1700058004@qq.com]

---

> **寄语**：AI学习不需要超高智商，需要的是热爱和坚持！🚀