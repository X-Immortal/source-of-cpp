//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>

using namespace std;

// 带有纯虚函数的类称为抽象类
// 虚函数只需在基类中声明一次，其派生类中的同一函数自动成为虚函数
class Base {
public:
    // 纯虚函数
    virtual void func() = 0;
};

class Son : public Base {
public:
    void func() {
        cout << "son" << endl;
    }
};

int main() {

    return 0;
}