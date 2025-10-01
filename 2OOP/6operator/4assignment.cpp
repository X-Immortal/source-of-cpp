//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    int *m_Age = nullptr;

    Person(int age) {
        m_Age = new int(age);
    }

    ~Person() {
        if (m_Age) {
            delete m_Age;
            m_Age = nullptr;
        }
    }

    Person & operator=(const Person &p) {
        if (m_Age) {
            delete m_Age;
            m_Age = nullptr;
        }
        if (p.m_Age == nullptr) {
            return *this;
        }
        m_Age = new int(*p.m_Age);
        return *this;
    }
};

int main() {
    Person a(10);
    Person b(20);
    Person c(30);
    cout << *a.m_Age << endl;
    cout << *b.m_Age << endl;
    cout << *c.m_Age << endl;

    c = b = a;
    cout << *a.m_Age << endl;
    cout << *b.m_Age << endl;
    cout << *c.m_Age << endl;
    return 0;
}