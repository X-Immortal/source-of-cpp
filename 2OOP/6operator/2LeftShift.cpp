//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Person {

    friend ostream & operator<<(ostream &out, const Person &p);

    int m_A;
    int m_B;
public:
    Person() {
        m_A = 0;
        m_B = 0;
    }

    Person(int a, int b) : m_A(a), m_B(b) {}
};

// 只能用全局函数重载左移运算符
ostream & operator<<(ostream &out, const Person &p) {
    return out << "m_A = " << p.m_A << " m_B = " << p.m_B;
}

int main() {
    Person p(10, 10);
    cout << p << endl;
    return 0;
}