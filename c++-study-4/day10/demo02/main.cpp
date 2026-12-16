/**
* 虚函数表指针位置分析
*/

#include <iostream>
using namespace std;

// 基类
class Animal {
public:
    // 虚析构函数
    virtual ~Animal() {
        cout << "Animal destructor" << endl;
    }

    // 虚函数
    virtual void speak() {
        cout << "Animal speak" << endl;
    }

    // 虚函数
    virtual void eat() {
        cout << "Animal eat" << endl;
    }

    // 普通成员函数
    void run() {
        cout << "Animal run" << endl;
    }

    // 静态成员函数
    static void info() {
        cout << "Animal info" << endl;
    }

private:
    int age = 0;
};

// 派生类 Dog
class Dog : public Animal {
public:
    ~Dog() override {
        cout << "Dog destructor" << endl;
    }

    void speak() override {
        cout << "Dog wang wang" << endl;
    }

    void eat() override {
        cout << "Dog eat meat" << endl;
    }

    void catchBall() {
        cout << "Dog catch ball" << endl;
    }
};

// 派生类 Cat
class Cat : public Animal {
public:
    ~Cat() override {
        cout << "Cat destructor" << endl;
    }

    void speak() override {
        cout << "Cat meow" << endl;
    }

    void eat() override {
        cout << "Cat eat fish" << endl;
    }
};

int main() {
    Animal* animal1 = new Dog();
    Animal* animal2 = new Cat();

    animal1->speak();
    animal1->eat();

    animal2->speak();
    animal2->eat();

    animal1->run();
    animal2->run();

    delete animal1;
    delete animal2;

    return 0;
}
