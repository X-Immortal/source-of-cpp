//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    int m_A;
    mutable int m_B;

    Person() {
        m_A = 0;
        m_B = 0;
    }

    // this指针的本质：
    // Person * const this;
    // const成员函数的本质：
    // const Person * const this;
    // const函数不可以修改非静态成员变量
    // 但用mutable修饰的成员变量可以修改
    void showPerson() const {
        // m_A = 100;
        m_B = 100;
    }

    void func() {

    }
};

int main() {
    // 常对象，非静态成员变量不可修改
    const Person p;
    // p.m_A = 100;
    p.m_B = 10;
    cout << p.m_B << endl;
    // 只能调用常函数
    // p.func();
    p.showPerson();
    cout << p.m_B << endl;
    return 0;
}