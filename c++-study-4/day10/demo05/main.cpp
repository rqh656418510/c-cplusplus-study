
/**
 * 多重继承虚函数表分析
 */

#include <cstdint>
#include <cstdio>
#include <iostream>

// 基类一
class Base1 {
public:
    virtual void fun1() {
        std::cout << "Base1::fun1()" << std::endl;
    }

    virtual void fun2() {
        std::cout << "Base1::fun2()" << std::endl;
    }
};

// 基类二
class Base2 {
public:
    virtual void fun3() {
        std::cout << "Base2::fun3()" << std::endl;
    }

    virtual void fun4() {
        std::cout << "Base2::fun4()" << std::endl;
    }
};

// 派生类
class Son : public Base1, public Base2 {
public:
    // 重写 Base1 的虚函数 fun2()
    void fun2() override {
        std::cout << "Son::fun2()" << std::endl;
    }

    // 重写 Base2 的虚函数 fun4()
    void fun4() override {
        std::cout << "Son::fun4()" << std::endl;
    }

    // 普通成员函数，不属于虚函数
    void fun5() {
        std::cout << "Son::fun5()" << std::endl;
    }

    // 普通成员函数，不属于虚函数
    void fun6() {
        std::cout << "Son::fun6()" << std::endl;
    }
};

int main() {
    // 输出各个类对象的大小
    std::cout << "sizeof(Base1) = " << sizeof(Base1) << std::endl;
    std::cout << "sizeof(Base2) = " << sizeof(Base2) << std::endl;
    std::cout << "sizeof(Son) = " << sizeof(Son) << std::endl;

    Son s;
    Son& s2 = s;

    // 将派生类对象分别转换为两个基类引用
    Base1& b1 = s;
    Base2& b2 = s;

    std::cout << "\n===== Virtual Function Calls =====" << std::endl;

    // 通过 Base1 引用调用虚函数
    b1.fun1();
    b1.fun2();

    // 通过 Base2 引用调用虚函数
    b2.fun3();
    b2.fun4();

    // 通过 Son 引用调用普通成员函数
    s2.fun5();
    s2.fun6();

    // 分别获取两个基类子对象的地址
    Base1* pBase1 = &s;
    Base2* pBase2 = &s;

    std::cout << "\n===== Base Subobject Addresses =====" << std::endl;

    std::printf("Base1 object address = %p\n", (void*)pBase1);
    std::printf("Base2 object address = %p\n", (void*)pBase2);
    std::printf("Son object address   = %p\n", (void*)&s);

    // 获取两个基类子对象中的虚函数表指针（vptr）
    // 这里假设目标编译器采用常见的对象首部存放 vptr 的实现方式
    uintptr_t* pvptrBase1 = reinterpret_cast<uintptr_t*>(pBase1);
    uintptr_t* pvptrBase2 = reinterpret_cast<uintptr_t*>(pBase2);

    // 获取两个虚函数表的地址
    uintptr_t* vptrBase1 = reinterpret_cast<uintptr_t*>(*pvptrBase1);
    uintptr_t* vptrBase2 = reinterpret_cast<uintptr_t*>(*pvptrBase2);

    std::cout << "\n===== Base1 Virtual Function Table =====" << std::endl;

    // 输出 Base1 对应的两个虚函数入口地址
    for (int i = 0; i < 2; ++i) {
        std::printf("vptrBase1[%d] = %p\n", i, reinterpret_cast<void*>(vptrBase1[i]));
    }

    std::cout << "\n===== Base2 Virtual Function Table =====" << std::endl;

    // 输出 Base2 对应的两个虚函数入口地址
    for (int i = 0; i < 2; ++i) {
        std::printf("vptrBase2[%d] = %p\n", i, reinterpret_cast<void*>(vptrBase2[i]));
    }

    std::cout << "\n===== Manual Virtual Function Calls =====" << std::endl;

    // 定义函数指针类型
    // 参数 obj 用于显式传递虚函数调用所需的 this 指针
    typedef void (*Func)(void*);

    // 获取 Base1 虚函数表中的函数入口地址
    Func f1 = reinterpret_cast<Func>(vptrBase1[0]);
    Func f2 = reinterpret_cast<Func>(vptrBase1[1]);

    // 获取 Base2 虚函数表中的函数入口地址
    Func f3 = reinterpret_cast<Func>(vptrBase2[0]);
    Func f4 = reinterpret_cast<Func>(vptrBase2[1]);

    // 手动调用 Base1 虚函数表中的函数
    // 第一个参数传入 Base1 基类子对象的地址
    f1(static_cast<void*>(pBase1));
    f2(static_cast<void*>(pBase1));

    // 手动调用 Base2 虚函数表中的函数
    // 第一个参数传入 Base2 基类子对象的地址
    f3(static_cast<void*>(pBase2));
    f4(static_cast<void*>(pBase2));

    return 0;
}