//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

class Print {
public:
    void operator()(const string &str) const {
        cout << str << endl;
    }
};

class Add {
public:
    int operator()(int a, int b) const {
        return a + b;
    }
};

int main() {
    Print print;
    // 仿函数
    print("hello world");

    // 匿名函数对象
    cout << Add()(1, 2) << endl;
    return 0;
}