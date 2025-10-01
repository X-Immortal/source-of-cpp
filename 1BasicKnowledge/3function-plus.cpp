//
// Created by xyx on 25-4-26.
//
#include <bits/stdc++.h>

using namespace std;

// 默认参数，必须写在参数列表的最后面
int func(int a, int b = 20, int c = 30) {
    return a + b + c;
}

int func2(int a = 10, int b = 10);

// 占位参数
// 占位参数也可以有默认值
void func3(int a, int = 10) {
    cout << "this is a func" << endl;
}

// const可作为函数重载的条件
void func4(int &a) {
    cout << "func4(int &a)" << endl;
}

void func4(const int &a) {
    cout << "func4(const int &a)" << endl;
}

// 函数重载中使用默认参数和占位参数容易出现二义性错误
// 调用func5(a)时产生歧义
void func5(int a, int b = 10) {
    cout << "func5(int a, int b)" << endl;
}

void func5(int a) {
    cout << "func5(int a)" << endl;
}

int main(int argc, char *argv[]) {
    // 有默认值的参数可以不传值
    cout << func(10) << endl;
    // 若为默认参数传入值，则用传入的值
    cout << func(10, 30) << endl;

    cout << func2() << endl;

    // 调用时必须为占位参数传值
    func3(10, 10);

    func4(10);
    int a = 10;
    func4(a);
}

// 声明和实现只能赋一次默认值
int func2(int a, int b) {
    return a + b;
}
