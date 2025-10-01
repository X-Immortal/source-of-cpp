//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

// 函数的静态绑定，在编译时期就确定调用的是哪一个函数

class Animal {
public:
    void speak() {
        cout << "动物在说话" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() {
        cout << "小猫在说话" << endl;
    }
};

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Cat cat;
    // 静态绑定只看引用类型
    Animal &animal = cat;
    animal.speak();
    return 0;
}