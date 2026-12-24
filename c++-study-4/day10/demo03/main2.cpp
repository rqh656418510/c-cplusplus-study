/**
 * 继承关系作用下虚函数的手工调用
 */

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

class Son : public Base {
public:
    // 重写基类的 fun3() 虚函数
    // 因此，Son 对象对应的虚函数表中，fun3() 对应的表项将指向 Son::fun3()
    void fun3() override {
        std::cout << "Son:fun3()" << std::endl;
    }
};

int main() {
    // Base 和 Son 都没有定义普通成员变量
    // 在当前 64 位编译环境下，对象中只包含一个虚函数表指针（vptr），因此大小均为 8 字节
    std::cout << "sizeof(Base): " << sizeof(Base) << std::endl;
    std::cout << "sizeof(Son): " << sizeof(Son) << std::endl;

    // 创建 Son 对象，s 指向该对象
    Son* s = new Son();

    // 将 Son 对象的起始地址转换为 uintptr_t* 类型
    // 这里假设在当前编译器的对象内存布局中，对象起始位置存放着虚函数表指针（vptr）
    // 因此，*pvptr 可以读取对象起始位置处存储的 vptr 值
    uintptr_t* pvptr = (uintptr_t*)s;

    // 将读取到的 vptr 地址转换为 uintptr_t* 类型
    // 此时 vptr 指向虚函数表中的表项（第一项）
    uintptr_t* vptr = (uintptr_t*)(*pvptr);

    // 遍历虚函数表，打印前 3 个表项中存储的函数地址
    // 由于 Son 重写了 fun3()，对应的表项将指向 Son::fun3()
    for (int i = 0; i < 3; ++i) {
        printf("vptr[%d] = %p\n", i, (void*)vptr[i]);
    }

    // 定义普通函数指针类型，用于接收虚函数表中的函数地址
    // 显式传入对象地址，用于模拟成员函数调用时传递的 this 指针
    typedef void (*Fun)(void*);

    // 读取虚函数表第 1 个表项，获取 fun1() 的函数入口地址
    Fun fun1 = (Fun)vptr[0];

    // 手动调用 fun1()，传入 Son 对象地址作为 this 指针
    fun1((void*)s);

    // 读取虚函数表第 2 个表项，获取 fun2() 的函数入口地址
    Fun fun2 = (Fun)vptr[1];

    // 手动调用 fun2()，传入 Son 对象地址作为 this 指针
    fun2((void*)s);

    // 读取虚函数表第 3 个表项，获取 fun3() 的函数入口地址
    // 由于 Son 重写了 fun3()，这里对应调用 Son::fun3()
    Fun fun3 = (Fun)vptr[2];

    // 手动调用 fun3()，传入 Son 对象地址作为 this 指针
    fun3((void*)s);

    // 释放动态创建的 Son 对象
    delete s;

    return 0;
}