//
// Created by xyx on 25-7-7.
//
#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

// 旧版本必须声明
// template<class T1, class T2>
// class Person;

// template<class T1, class T2>
// void printPerson2(const Person<T1, T2> &p);

template<class T1, class T2>
class Person {

    // 全局函数类内实现，视为普通函数
    friend void printPerson1(const Person &p) {
        cout << "姓名：" << p.m_Name << " 年龄：" << p.m_Age << endl;
    }

    // 全局函数类外实现，需要使用模板参数，所以是一个函数模板，声明时需要加上<>
    friend void printPerson2<>(const Person &p);

    T1 m_Name;
    T2 m_Age;

public:
    Person(T1 name, T2 age) {
        m_Name = name;
        m_Age = age;
    }
};

template<class T1, class T2>
void printPerson2(const Person<T1, T2> &p) {
    cout << "姓名：" << p.m_Name << " 年龄：" << p.m_Age << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Person<string, int> p1("Tom", 20);
    printPerson1(p1);
    printPerson2(p1);
    return 0;
}