//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

class Animal {
public:
    virtual void speak() = 0;
    // 纯虚析构也需要实现，否则报错
    virtual ~Animal() = 0;
};

Animal::~Animal() = default;

class Cat : public Animal {
public:
    string *m_Name = nullptr;

    Cat(const string &name) {
        m_Name = new string(name);
    }

    void speak() override {
        cout << *m_Name << "小猫在说话" << endl;
    }

    ~Cat() override {
        if (m_Name) {
            delete m_Name;
            m_Name = nullptr;
        }
    }
};

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Animal *animal = new Cat("Tom");
    animal->speak();
    // 使用父类指针或引用引起销毁时，无法直接调用子类的析构函数
    delete animal;
    return 0;
}