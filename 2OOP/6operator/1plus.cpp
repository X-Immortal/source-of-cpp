//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    int m_A;
    int m_B;

    Person() {
        m_A = 0;
        m_B = 0;
    }

    Person(int a, int b) {
        m_A = a;
        m_B = b;
    }


    // 成员函数重载加号
    Person operator+(const Person &p) const {
        Person temp;
        temp.m_A = m_A + p.m_A;
        temp.m_B = m_B + p.m_B;
        return temp;
    }

    // 运算符重载也可以发生函数重载
    Person operator+(const int a) const {
        Person temp;
        temp.m_A = m_A + a;
        temp.m_B = m_B + a;
        return temp;
    }
};

// 全局函数重载加号
// Person operator+(const Person &p1, const Person &p2) {
//     Person temp;
//     temp.m_A = p1.m_A + p2.m_A;
//     temp.m_B = p1.m_B + p2.m_B;
//     return temp;
// }

int main() {
    Person p1(10, 10);
    Person p2(10, 10);
    // 本质：
    // Person p3 = p1.operator+(p2);
    Person p3 = p1 + p2;
    cout << p3.m_A << " " << p3.m_B << endl;
    Person p4 = p1 + 10;
    cout << p4.m_A << " " << p4.m_B << endl;
    return 0;
}