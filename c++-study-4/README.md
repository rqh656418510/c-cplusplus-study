## 章节概览

- 第一部分学习内容

```
C++ 从基础到进阶（王建伟 - 80 集）
└── day01
    ├── demo01          auto、头文件防卫、引用、常量
    ├── demo02          命名空间简介、基本输入输出精解
    ├── demo03          范围for、new内存动态分配、nullptr
    ├── demo04          结构体、权限修饰符、类简介
    ├── demo05          函数新特性、内联函数、const详解
    ├── demo06          string类型介绍
    ├── demo07          vector类型介绍
    ├── demo08          迭代器精彩演绎，失效分析及弥补、实战
    ├── demo09          类型转换：static_cast等
└── day02
    ├── demo01          成员函数、对象拷贝、私有成员
    ├── demo02          构造函数详解，explicit，初始化列表
    ├── demo03          inline、const、mutable、this、static
    ├── demo04          类内初始化、默认构造函数、=default
    ├── demo05          拷贝构造函数
    ├── demo06          重载运算符、析构函数
    ├── demo07          派生类、调用顺序、访问等级、函数遮蔽
    ├── demo08          基类指针、虚函数、纯虚函数、多态性、虚析构
    ├── demo09          友元函数、友元类、友元成员函数
    ├── demo10          RTTI、dynamic_cast、typeid、虚函数表
    ├── demo11          基类与派生类关系的详细再探讨
└── day03
    ├── demo01          左值、右值、左值引用、右值引用、move
    ├── demo02          临时对象深入探讨、解析，提高性能手段
    ├── demo03          对象移动、移动构造函数、移动赋值运算符
    ├── demo04          继承的构造函数、多重继承、虚继承
    ├── demo05          类型转换构造函数、类型转换运算符
    ├── demo06          类成员指针使用
    ├── demo07          模板概念，函数模板定义、调用
    ├── demo08          类模板概念，类模板定义、使用
    ├── demo09          typename场合、默认模板参数、趣味写法分析
    ├── demo10          成员函数模板，显式实例化、声明
    ├── demo11          using定义别名模板，显式指定模板参数
    ├── demo12          模板全特化、偏特化(局部特化)
    ├── demo13          可变参模板
    ├── demo14          可变参模板****续、模板模板参数
└── day04
    ├── demo01          直接内存管理(new-delete)、观察内存泄漏
    ├── demo02          new、delete探秘，智能指针概述、shared_ptr
    ├── demo03          shared_ptr常用操作、计数、自定义删除器等等
    ├── demo04          weak_ptr概述、weak_ptr常用操作、尺寸
    ├── demo05          shared_ptr使用场景、陷阱、性能分析、使用建议
    ├── demo06          unique_ptr概述、常用操作
    ├── demo07          返回unique_ptr、删除器、尺寸、智能指针
└── day05
    ├── demo01          线程启动、结束，创建线程多法、join，detach
    ├── demo02          线程传参详解，detach()大坑，成员函数做线程函数
    ├── demo03          创建多个线程、数据共享问题分析、案例代码
    ├── demo04          互斥量概念、用法、死锁演示及解决详解   
    ├── demo05          unique_lock详解
    ├── demo06          单例设计模式共享数据分析、解决，call_once
    ├── demo07          condition_variable、wait
    ├── demo08          async、future、packaged_task
    ├── demo09          future其他成员函数、shared_future、atomic
    ├── demo10          std atomic续谈、std async深入谈
    ├── demo11          windows临界区、其他各种mutex互斥量
    ├── demo12          补充知识、线程池浅谈、数量谈、总结
└── day06
    ├── demo01          new、delete的进一步认识
    ├── demo02          new细节探秘，重载类operator new delete
    ├── demo03          内存池概念、代码实现和详细分析
    ├── demo04          嵌入式指针概念及范例、内存池改进版
    ├── demo05          重载全局new、delete，定位new及重载等
└── day07
    ├── demo01          STL总述、发展史、组成，数据结构谈
    ├── demo02          容器分类，array、vector容器精解
    ├── demo03          容器的说明和简单应用例续
    ├── demo04          分配器概述、使用，工作原理说
    ├── demo05          迭代器的概念和分类
    ├── demo06          算法概述、内部处理、使用范例
    ├── demo07          函数对象回顾、系统函数对象及范例
    ├── demo08          适配器概念、分类、范例及总结
└── day08
    ├── demo01          函数调用运算符、function类模板
    ├── demo02          万能引用universal reference
    ├── demo03          理解模板类型推断、查看类型推断结果
    ├── demo04          引用折叠，转发、完美转发，forward
    ├── demo05          理解auto类型推断，auto应用场合
    ├── demo06          详解decltype含义，decltype主要用途
    ├── demo07          可调用对象、std function、std bind
    ├── demo08          lambda表达式，for_each、find_if简介
    ├── demo09          lambda表达式捕获模式的陷阱分析和展示
    ├── demo10          可变参数函数、initializer_list、省略号形参
    ├── demo11          萃取(traits)技术概念、范例等
```

- 第二部分学习内容

```
C++ 对象模型探索（王建伟 - 53 集）
└── day09
    ├── demo01          类对象所占用的空间
    ├── demo02          对象结构的发展和演化
    ├── demo03          this指针调整
    ├── demo04          分析obj目标文件，构造函数语义
    ├── demo05          构造函数语义续
    ├── demo06          拷贝构造函数语义
    ├── demo07          程序转化语义
    ├── demo08          程序的优化
    ├── demo09          程序优化续、拷贝构造续，深浅拷贝
    ├── demo10          成员初始化列表说
└── day10
    ├── demo01          成员初始化列表
    ├── demo02          虚函数表指针位置分析
    ├── demo03          继承关系作用下虚函数的手工调用
    ├── demo04          虚函数表分析
    ├── demo05          多重继承虚函数表分析
    ├── demo06          辅助工具，vptr、vtbl创建时机
    ├── demo07          单纯的类不纯时引发的虚函数调用问题
```

## 常用命令

### Linux 单个源文件编译与运行

``` shell
# 编译（可同时指定多个".cpp"文件，不需要指定".h"文件）
$ g++ helloworld.cpp -o helloworld

# 运行
$ ./helloworld
```

### Windows 单个源文件编译与运行

在 Windows 系统的开始菜单栏里，找到 `Developer Command Prompt for VS 2019` 应用程序，双击运行后，在 `Command` 窗口内执行以下命令来编译 C++ 源文件：

```
# 编译（可同时指定多个".cpp"文件，不需要指定".h"文件）
> cl helloworld.cpp /EHsc

# 运行
> helloworld
```
