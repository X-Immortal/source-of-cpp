//
// Created by xyx on 25-7-6.
//
#include <windows.h>
#include <iostream>
#include <string>

using namespace std;

// 此处用typename和class是完全等价的
// 一种习惯用法是用typename声明函数模板，用class声明类模板
// 类模板的参数列表中可以有默认参数
template<class NameType, class AgeType = int>
class Person {
public:
    NameType m_Name;
    AgeType m_Age;

    Person(NameType name, AgeType age) {
        this->m_Name = name;
        this->m_Age = age;
    }

    // 类模板的成员函数在被调用时才创建
    void showPerson() {
        cout << "姓名：" << this->m_Name << " 年龄：" << this->m_Age << endl;
    }
};

// 类模板作为函数参数：显式指定类型
void printPerson1(Person<string> &p) {
    p.showPerson();
}

// 类模板作为函数参数：用函数模板参数作为类模板参数
template<typename T1, typename T2>
void printPerson2(Person<T1, T2> &p) {
    p.showPerson();
    cout << "T1的类型是：" << typeid(T1).name() << endl;
    cout << "T2的类型是：" << typeid(T2).name() << endl;
}

// 类模板作为函数参数：将整个类作为模板参数
template<typename T>
void printPerson3(T &p) {
    p.showPerson();
    cout << "T的类型是：" << typeid(T).name() << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // 类模板无法使用自动类型推导，必须显式指定类型
    Person<string, int> p1("孙悟空", 1000);
    Person<string> p2("猪八戒", 999);
    Person<string> p3("唐僧", 30);

    printPerson1(p1);
    printPerson2(p2);
    printPerson3(p3);

    return 0;
}