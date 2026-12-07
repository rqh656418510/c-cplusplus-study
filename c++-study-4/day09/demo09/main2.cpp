/**
 * 程序的优化
 * 
 * (b) 优化后的代码
 */

#include <iostream>

class MyClass {
public:
    // 构造函数
    MyClass(int val1 = 0, int val2 = 0) : m_val1(val1), m_val2(val2) {
        std::cout << "MyClass()" << std::endl;
        std::cout << "val1 = " << m_val1 << std::endl;
        std::cout << "val2 = " << m_val2 << std::endl;
    }

    // 拷贝构造函数
    MyClass(const MyClass& mc) : m_val1(mc.m_val1), m_val2(mc.m_val2) {
        std::cout<< "MyClass(const MyClass& mc)" << std::endl;
    }

    // 析构函数
    ~MyClass() {
        std::cout << "~MyClass()" << std::endl;
    }

public :
    int m_val1;
    int m_val2;
};

MyClass Double(MyClass &mc) {
    return MyClass(mc.m_val1 * 2, mc.m_val2 * 2);  // 返回临时对象
}

int main() {
    MyClass mc(10, 20);
    Double(mc);

    return 0;
}