//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>

using namespace std;

template<typename T>
void mySwap(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;

    // 自动类型推导
    // 使用自动类型推导时，必须是可推导的
    // 如mySwap(int, char)就是错误调用
    // mySwap(a, b);


    // 显式指定类型
    // 函数模板调用时必须确定参数的类型
    // 参数可以发生隐式类型转换
    mySwap<int>(a, b);


    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}