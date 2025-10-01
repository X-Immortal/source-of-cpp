//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    string name;
    int age;

    Person(const string &name, int age) : name(name), age(age) {}
};

template<typename T>
bool myCmp(const T &a, const T &b) {
    return a == b;
}

// 模板的特殊化版本
template<> bool myCmp(const Person &a, const Person &b) {
    return a.name == b.name && a.age == b.age;
}

int main() {
    Person p1("Tom", 18);
    Person p2("Tom", 18);
    cout << myCmp(p1, p2) << endl;
    return 0;
}