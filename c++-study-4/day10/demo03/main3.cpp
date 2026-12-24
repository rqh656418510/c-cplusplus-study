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
    // Son 对应的虚函数表中，fun3() 的表项指向 Son::fun3()
    void fun3() override {
        std::cout << "Son:fun3()" << std::endl;
    }
};

int main() {
    // 定义普通函数指针类型，用于接收虚函数表中的函数地址
    // 显式传入对象地址，用于模拟成员函数调用时传递的 this 指针
    typedef void (*Fun)(void*);

    // ==================== Base 对象 ====================

    // Base 没有定义普通成员变量
    // 在当前 64 位编译环境下，对象仅包含一个 vptr，因此大小为 8 字节
    std::cout << "sizeof(Base): " << sizeof(Base) << std::endl;

    // 创建 Base 对象，b 指向该对象
    Base* b = new Base();

    // 将 Base 对象的起始地址转换为 uintptr_t* 类型
    // 在当前编译器的对象内存布局中，对象起始位置存放着 vptr
    uintptr_t* pvptrBase = (uintptr_t*)b;

    // 读取 Base 对象中的 vptr
    // 将 vptr 转换为 uintptr_t* 类型，使其指向虚函数表表项
    uintptr_t* vptrBase = (uintptr_t*)(*pvptrBase);

    // 遍历 Base 虚函数表，打印前三个表项中的函数入口地址
    std::cout << "\n===== Base Virtual Function Table =====" << std::endl;

    for (int i = 0; i < 3; ++i) {
        printf("vptrBase[%d] = %p\n", i, (void*)vptrBase[i]);
    }

    // 手动调用 Base 虚函数表中的函数
    std::cout << "\n===== Base Virtual Function Calls =====" << std::endl;

    // 获取 Base 虚函数表中的函数入口地址
    Fun baseFun1 = (Fun)vptrBase[0];
    Fun baseFun2 = (Fun)vptrBase[1];
    Fun baseFun3 = (Fun)vptrBase[2];

    // 手动调用虚函数，传入 Base 对象地址作为 this 指针
    baseFun1((void*)b);
    baseFun2((void*)b);
    baseFun3((void*)b);

    // ==================== Son 对象 ====================

    // Son 没有增加普通成员变量
    // 在当前 64 位编译环境下，对象大小同样为 8 字节
    std::cout << "\nsizeof(Son): " << sizeof(Son) << std::endl;

    // 创建 Son 对象，s 指向该对象
    Son* s = new Son();

    // 将 Son 对象的起始地址转换为 uintptr_t* 类型
    uintptr_t* pvptrSon = (uintptr_t*)s;

    // 读取 Son 对象中的 vptr
    // 将 vptr 转换为 uintptr_t* 类型，使其指向虚函数表表项
    uintptr_t* vptrSon = (uintptr_t*)(*pvptrSon);

    // 遍历 Son 虚函数表，打印前三个表项中的函数入口地址
    // 由于 Son 重写了 fun3()，对应表项将指向 Son::fun3()
    std::cout << "\n===== Son Virtual Function Table =====" << std::endl;

    for (int i = 0; i < 3; ++i) {
        printf("vptrSon[%d] = %p\n", i, (void*)vptrSon[i]);
    }

    // 手动调用 Son 虚函数表中的函数
    std::cout << "\n===== Son Virtual Function Calls =====" << std::endl;

    // 获取 Son 虚函数表中的函数入口地址
    Fun sonFun1 = (Fun)vptrSon[0];
    Fun sonFun2 = (Fun)vptrSon[1];
    Fun sonFun3 = (Fun)vptrSon[2];

    // 手动调用虚函数，传入 Son 对象地址作为 this 指针
    sonFun1((void*)s);
    sonFun2((void*)s);
    sonFun3((void*)s);

    // 释放动态创建的对象
    delete b;
    delete s;

    return 0;
}