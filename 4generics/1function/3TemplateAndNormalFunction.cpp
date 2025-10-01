//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>
#include <windows.h>

using namespace std;

void myPrint(int a, int b) {
    cout << "普通函数调用" << endl;
}

template<typename T>
void myPrint(T a, T b) {
    cout << "双参模板函数调用" << endl;
}

// 函数模板可以发生重载
template<typename T>
void myPrint(T a, T b, T c) {
    cout << "三参模板函数调用" << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int a = 10, b = 20, c = 30;
    myPrint(a, b); // 都能调用时，优先调用普通函数
    myPrint<>(a, b); // 显式指定调用模板函数，但仍为自动类型推导
    myPrint<int>(a, b); // 显式指定调用模板函数，且指定模板参数类型
    myPrint(a, b, c); // 只有三参模板函数能匹配，优先调用
    myPrint('a', 'b'); // 双参模板函数能更好地匹配，优先调用(普通函数需要发生隐式类型转换)
    return 0;
}