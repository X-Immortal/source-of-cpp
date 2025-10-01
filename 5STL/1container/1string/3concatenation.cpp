//
// Created by xyx on 25-7-9.
//
#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    string s1 = "我";
    // string& operator+=(const char *);
    s1 += "爱玩游戏";
    cout << s1 << endl;
    // string& operator+=(char);
    s1 += ':';
    // string& operator+=(const string&);
    string s2 = "LOL DNF";
    s1 += s2;
    cout << s1 << endl;


    string s3 = "I";
    // string& append(const char *);
    s3.append(" love ");
    cout << s3 << endl;
    // string& append(const char *, int);
    s3.append("game abcde", 5);
    cout << s3 << endl;
    // string& append(const string&);
    s3.append(s2);
    cout << s3 << endl;
    // string& append(const string&, int, int);
    s3.append(s2, 0, 3);
    cout << s3 << endl;
    return 0;
}