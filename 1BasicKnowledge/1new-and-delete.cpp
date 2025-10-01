//
// Created by xyx on 25-4-26.
//
#include <bits/stdc++.h>

using namespace std;

int main() {
    // 在堆区创建变量并赋初值
    int *p = new int(10);
    cout << *p << endl;
    // 手动释放内存
    delete p;

    // 在堆区开辟数组并指定长度(中括号表示开辟一块连续的内存)
    const int *arr = new int[10];
    // 手动释放数组(中括号表示释放一块连续的内存)
    delete[] arr;

    return 0;
}