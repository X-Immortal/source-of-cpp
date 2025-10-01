//
// Created by xyx on 25-7-10.
//
#include <iostream>
#include <string>

using namespace std;

int main() {
    string s1 = "abcdefg";
    // 从头查找字符串
    int pos = s1.find("de");
    if (pos == string::npos) {
        cout << "not found" << endl;
    } else {
        cout << s1.find("de") << endl;
    }
    // 从末尾查找字符串
    cout << s1.rfind("de") << endl;
    // 在指定位置替换字符串
    // 从下标1开始的三个字符替换为1111
    s1.replace(1, 3, "1111");
    return 0;
}