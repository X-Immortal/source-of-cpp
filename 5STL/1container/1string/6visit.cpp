//
// Created by xyx on 25-7-10.
//
#include <iostream>
#include <string>

using namespace std;

int main() {
    string str = "hello";
    for (int i = 0; i < str.size(); i++) {
        cout << str[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < str.size(); i++) {
        cout << str.at(i) << " ";
    }
    cout << endl;

    str[0] = 'x';
    str.at(1) = 'y';
    cout << str << endl;

    return 0;
}