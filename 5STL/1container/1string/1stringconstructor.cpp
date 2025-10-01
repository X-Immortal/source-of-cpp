//
// Created by xyx on 25-7-9.
//
#include <iostream>
#include <string>

using namespace std;

int main() {
    // 无参构造
    string s1;

    // 用C风格字符串初始化
    const char *cstr = "hello world";
    string s2(cstr);
    cout << s2 << endl;

    // 拷贝构造
    string s3(s2);
    cout << s3 << endl;

    // 批量初始化
    string s4(10, 'a');
    cout << s4 << endl;

    return 0;
}