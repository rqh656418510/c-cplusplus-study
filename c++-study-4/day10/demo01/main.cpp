/**
 * 初始化列表
 */

#include <iostream>

class MyClass {
public:
    // 构造函数
    MyClass(int val = 0) : m_i(val) {
        std::cout << "this = " << this << std::endl;
        std::cout << "MyClass(int val)" << std::endl;
    }

    // 拷贝构造函数
    MyClass(const MyClass& temp) : m_i(temp.m_i) {
        std::cout << "this = " << this << std::endl;
        std::cout << "MyClass(const MyClass &)" << std::endl;
    }

    // 拷贝赋值运算符
    MyClass& operator=(const MyClass& temp) {
        std::cout << "this = " << this << std::endl;
        std::cout << "operator=(const MyClass&) " << std::endl;
        return *this;
    }

    // 析构函数
    ~MyClass() {
        std::cout << "~MyClass()" << std::endl;
    }

private:
    int m_i;
};

class MyTest {
public:
    // 使用初始化列表
    MyTest(int val) : m_i(val), m_c(val) {
    }

    // 不使用初始化列表
    /*
    MyTest(int val) {
        m_i = val;
        m_c = val;
    }
    */

private:
    int m_i;      // 基础类型
    MyClass m_c;  // 类类型
};

int main() {
    MyTest test(100);
    return 0;
}
