//
// Created by xyx on 25-7-15.
//
#include <iostream>
#include <functional>

using namespace std;

int main() {
    // functional头中定义了多个函数对象
    plus<int> p;
    cout << p(1, 2) << endl;
    negate<int> n;
    cout << n(1) << endl;
    return 0;
}