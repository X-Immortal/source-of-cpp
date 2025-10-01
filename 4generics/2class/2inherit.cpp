//
// Created by xyx on 25-7-6.
//
#include <iostream>

using namespace std;

template<class T>
class Base {
public:
    T m;
};

// 继承方式一：指定参数类型
class Son : public Base<int> {
};

// 继承方式二：声明为模板类
template<class T>
class Son2 : public Base<T> {
};

int main() {

    return 0;
}