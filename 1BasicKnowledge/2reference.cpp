//
// Created by xyx on 25-4-26.
//
#include <bits/stdc++.h>

using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int &test() {
    static int a = 10;
    return a;
}

// 形参加上const，防止引用的值被修改
void showValue(const int &val) {
    cout << "val = " << val << endl;
}


int main() {
    int a = 10;
    // 创建a的引用(起别名)
    // 引用必须用左值初始化，且不能修改
    int &b = a;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    // 函数传参通过值传递，若要修改实参则应传递引用(或指针)
    int a1 = 10, b1 = 20;
    cout << "a1 = " << a1 << endl;
    cout << "b1 = " << b1 << endl;
    swap(a1, b1);
    cout << "a1 = " << a1 << endl;
    cout << "b1 = " << b1 << endl;

    int &ref = test();
    cout << "ref = " << ref << endl;
    // 引用可以作为左值
    test() = 20;
    cout << "ref = " << ref << endl;

    // 引用的本质是一个可自动解引用的指针常量

    // 常量引用可以用右值初始化
    // 底层实际上创建了一个临时变量
    const int &ref1 = 10;

    return 0;
}