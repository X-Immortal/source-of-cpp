//
// Created by xyx on 25-7-1.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:

    int m_A;
    int m_B;
    int m_C;

    // 普通初始化
    // Person() {
    //     m_A = 0;
    //     m_B = 0;
    //     m_C = 0;
    // }

    // 初始化列表
    Person() : m_A(0), m_B(0), m_C(0) {}

    Person(int a, int b, int c) : m_A(a), m_B(b), m_C(c) {}
};

int main() {
    Person p1;
    cout << "p1.m_A = " << p1.m_A << " " << "p1.m_B = " << p1.m_B << " " << "p1.m_C = " << p1.m_C << endl;
    Person p2(1, 2, 3);
    cout << "p2.m_A = " << p2.m_A << " " << "p2.m_B = " << p2.m_B << " " << "p2.m_C = " << p2.m_C << endl;
    return 0;
}