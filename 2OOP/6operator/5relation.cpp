//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    string m_Name;
    int m_Age;

    Person(string name, int age) : m_Name(name), m_Age(age) {}

    bool operator==(const Person &p) const {
        return m_Name == p.m_Name && m_Age == p.m_Age;
    }

    bool operator!=(const Person &p) const {
        return !(*this == p);
    }
};

int main() {
    Person p1("Tom", 18);
    Person p2("Tom", 18);
    if (p1 == p2) {
        cout << "p1 == p2" << endl;
    }
    if (p1 != p2) {
        cout << "p1 != p2" << endl;
    }
    return 0;
}