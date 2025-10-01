//
// Created by xyx on 25-4-26.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
private:
    int age;

// 默认的构造函数和析构函数都是空实现，编译器会自动生成
// 还会生成默认拷贝构造函数，对属性值进行浅拷贝
// 如果写了构造函数(但不是拷贝构造)，则编译器不会生成除了拷贝构造之外的其它构造
// 如果写了拷贝构造函数，则编译器不会生成其它构造函数
public:
    // 无参构造函数(默认构造)
    Person(){
        age = 0;
    }

    // 有参构造函数
    Person(int a) {
        age = a;
    }

    // 拷贝构造函数
    // 默认拷贝构造为浅拷贝，通常需要手动实现深拷贝
    Person(const Person &p) {
        age = p.age;
    }

    // 析构函数
    ~Person() {
        cout << "析构函数" << endl;
    }
};

int main(int argc, char *argv[]) {
    // 调用默认构造
    Person p11; // 在栈上定义对象，隐式调用
    // Person p111(); 不能用省略显式调用，会被识别为函数声明
    Person p12 = Person(); // 在栈上定义对象，显式调用
    Person *p13 = new Person(); // 在堆上定义对象
    delete p13;

    // 调用有参构造
    Person p21(18); // 在栈上定义对象，省略显式调用
    Person p22 = Person(18); // 在栈上定义对象，完整显式调用
    Person *p23 = new Person(18); // 在堆上定义对象
    delete p23;
    Person p24 = 18; // 在栈上定义对象，隐式调用

    Person p25 = p24; // 隐式调用拷贝构造
    // 拷贝构造的调用时机：函数传参和返回、隐式调用拷贝构造

    // 匿名对象
    Person(10);
    // Person(p21); <=> Person p21;
}
