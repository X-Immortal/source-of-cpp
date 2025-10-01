//
// Created by xyx on 25-7-6.
//
#include <iostream>

using namespace std;

template<class T1, class T2>
class Person {
public:
    T1 m_Name;
    T2 m_Age;

    Person(T1 name, T2 age);

    void showPerson();
};

// 由于模板类的成员函数只在被调用时才生成，所以通常类模板不分文件编写
// 按照常规包含头文件的写法会发生链接错误
// 通常将类模板文件后缀改为.hpp
template<class T1, class T2>
Person<T1, T2>::Person(T1 name, T2 age) {
    m_Name = name;
    m_Age = age;
}

template<class T1, class T2>
void Person<T1, T2>::showPerson() {
    cout << "姓名：" << this->m_Name << " 年龄：" << this->m_Age << endl;
}

int main() {

    return 0;
}