//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

// 函数的动态绑定，在运行时期才确定调用的是哪一个函数

class Animal {
public:
    // 虚函数
    virtual void speak() {
        cout << "动物在说话" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() {
        cout << "小猫在说话" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "小狗在说话" << endl;
    }
};

void test(Animal &animal) {
    animal.speak();
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Cat cat;
    Dog dog;
    // 动态绑定看对象的实际类型
    test(cat);
    test(dog);
    return 0;
}