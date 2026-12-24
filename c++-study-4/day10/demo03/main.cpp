#include <cstdint>
#include <cstdio>
#include <iostream>

class Base {
public:
    virtual void fun1() {
        std::cout << "Base:fun1()" << std::endl;
    }

    virtual void fun2() {
        std::cout << "Base:fun2()" << std::endl;
    }

    virtual void fun3() {
        std::cout << "Base:fun3()" << std::endl;
    }
};

int main() {
    // Base 没有定义普通成员变量
    // 在当前 64 位编译环境下，对象仅包含一个 vptr，因此大小为 8 字节
    std::cout << "sizeof(Base): "  << sizeof(Base) << std::endl;

    // 创建 Base 对象，b 指向该对象
    Base* b = new Base();

    // 将对象起始地址转换为 uintptr_t* 类型
    // 这里假设在当前编译器的对象内存布局中，对象起始位置存放着虚函数表指针（vptr）
    uintptr_t* pvptr = (uintptr_t*)b;

    // 读取对象起始位置存储的 vptr
    // 将 vptr 转换为 uintptr_t* 类型，使其指向虚函数表中的表项
    uintptr_t* vptr = (uintptr_t*)(*pvptr);

    // 遍历虚函数表，打印前三个表项中存储的函数入口地址
    for (int i = 0; i < 3; ++i) {
        printf("vptr[%d] = %p\n", i, (void*)vptr[i]);
    }

    // 定义普通函数指针类型，用于接收虚函数表中的函数地址
    // 显式传入对象地址，用于模拟成员函数调用时传递的 this 指针
    typedef void (*Fun)(void*);

    // 获取虚函数表第 1 个表项，调用 fun1() 对应的函数
    Fun fun1 = (Fun)vptr[0];
    fun1((void*)b);

    // 获取虚函数表第 2 个表项，调用 fun2() 对应的函数
    Fun fun2 = (Fun)vptr[1];
    fun2((void*)b);

    // 获取虚函数表第 3 个表项，调用 fun3() 对应的函数
    Fun fun3 = (Fun)vptr[2];
    fun3((void*)b);

    // 释放动态创建的 Base 对象
    delete b;

    return 0;
}