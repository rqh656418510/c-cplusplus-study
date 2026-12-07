/**
* 程序优化续、拷贝构造续，深浅拷贝
*/

#include <iostream>

class MyClass {

public:
    // 构造函数
    MyClass() {
        m_i = 0;
        std::cout << "MyClass()" << std::endl;
    }

    // 带参数的构造函数
    MyClass(int value) : m_i(value){
        std::cout << "MyClass(int)" << std::endl;
    }

    // 拷贝构造函数
    MyClass(const MyClass& other) {
        m_i = other.m_i;
        std::cout << "MyClass(const MyClass&)" << std::endl;
    }

    // 析构函数
    ~MyClass() {
        std::cout << "~MyClass()" << std::endl;
    }

public:
    int m_i;
};

int main() {
    MyClass c1(100);
    std::cout << "---------------------" << std::endl;

    MyClass c2 = 100;
    std::cout << "---------------------" << std::endl;

    MyClass c3 = MyClass(100);
    std::cout << "---------------------" << std::endl;

    MyClass c4 = (MyClass)100;
    std::cout << "---------------------" << std::endl;

    return 0;
}