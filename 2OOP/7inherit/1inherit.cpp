//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

// 基类
class Base1 {
public:
    int m_A = 10;
protected:
    int m_B = 20;
private:
    int m_C = 30;

public:
    void func() {
        cout << "Base1::func()" << endl;
    }

    void func(int a) {
        cout << "Base1::func(int a)" << endl;
    }
};

// 派生类

// class 子类 : 继承方式 父类
// 私有属性不能继承
// public: 所有继承的属性权限不变
// protected: 所有继承的属性权限变为protected
// private: 所有继承的属性权限变为private
class Son1 : public Base1 {
public:
    void func() {
        cout << m_A << endl; // public
        cout << m_B << endl; // protected
        // cout << m_C << endl;
    }
};

class Son2 : protected Base1 {
public:
    void func() {
        cout << m_A << endl; // protected
        cout << m_B << endl; // protected
        // cout << m_C << endl;
    }
};

// 默认继承权限为private
class Son3 : private Base1 {
public:
    void func() {
        cout << m_A << endl; // private
        cout << m_B << endl; // private
        // cout << m_C << endl;
    }
};

class Son4 : public Base1 {
public:
    int m_A = 100;

    void func() {
        cout << "Son4::func()" << endl;
    }
};

class Base2 {
public:
    int m_A = 20;
};

// 多继承
class Son5 : public Base1, public Base2 {
public:
    void func() {
        // 多个父类有同名成员，需要用作用域访问
        cout << Base1::m_A << endl;
        cout << Base2::m_A << endl;
    }
};

int main() {
    Son4 s;
    cout << s.m_A << endl;
    // 访问父类成员用作用域
    cout << s.Base1::m_A << endl;
    s.func();
    // 子类中定义的函数会隐藏父类中所有的同名函数
    // 若要调用父类中的函数，必须加作用域
    s.Base1::func();
    s.Base1::func(10);
    return 0;
}