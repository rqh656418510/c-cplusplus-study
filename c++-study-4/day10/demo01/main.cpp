/**
 * 成员初始化列表
 */

#include <iostream>

class MyClass {

public:
    MyClass(int &val) : m_i(val){
        
    }

private:
    int& m_i;
};

int main() {
    return 0;
}