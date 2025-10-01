//
// Created by xyx on 25-7-15.
//
#include <iostream>
#include <map>

using namespace std;

int main() {
    // 存储键值对，可自动排序
    map<int, int> m1;
    // 重复插入不会覆盖原值
    m1.insert(pair(1, 10));
    m1.insert(make_pair(2, 20));
    m1.insert(map<int, int>::value_type(3, 30));
    m1.insert(pair(4, 40));
    for (auto m : m1) {
        cout << m.first << " " << m.second << endl;
    }

    // 中括号可以通过键访问值，若键不存在则创建新的对组
    cout << m1[4] << endl;
    // 中括号也可以用于插入键值对，可以覆盖原值
    m1[5] = 50;
    for (auto m : m1) {
        cout << m.first << " " << m.second << endl;
    }

    // 按照键删除键值对
    m1.erase(5);
    for (auto m : m1) {
        cout << m.first << " " << m.second << endl;
    }
    return 0;
}