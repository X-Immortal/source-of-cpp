//
// Created by xyx on 25-7-9.
//
#include <iostream>
#include <string>

using namespace std;

int main() {
    string s1;
    // string& operator=(const char *);
    s1 = "hello world";
    cout << s1 << endl;

    string s2;
    // string& operator=(const string&);
    s2 = s1;
    cout << s2 << endl;

    string s3;
    // string& operator=(char);
    s3 = 'a';
    cout << s3 << endl;

    string s4;
    // string& assign(const char *);
    s4.assign("hello C++");
    cout << s4 << endl;

    string s5;
    // string& assign(const char *, int);
    // 截取子串
    s5.assign("hello C++", 5);
    cout << s5 << endl;

    string s6;
    // string& assign(const string&);
    s6.assign(s5);

    string s7;
    // string& assign(int, char);
    s7.assign(10, 'w');
    cout << s7 << endl;
    return 0;
}