/**
 * 辅助工具，vptr、vtbl创建时机
 */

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

    // 普通成员函数，不属于虚函数表
    void fun5() {
        std::cout << "Son::fun5()" << std::endl;
    }

    // 普通成员函数，不属于虚函数表
    void fun6() {
        std::cout << "Son::fun6()" << std::endl;
    }
};

int main() {
    return 0;
}