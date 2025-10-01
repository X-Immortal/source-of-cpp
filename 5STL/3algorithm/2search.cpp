//
// Created by xyx on 25-7-17.
//
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Person {
public:
    string m_Name;
    int m_Age;

    Person(const string &name, int age) {
        m_Name = name;
        m_Age = age;
    }

    bool operator==(const Person &p) const {
        return m_Name == p.m_Name && m_Age == p.m_Age;
    }
};

int main() {
    vector<int> v1;
    for (int i = 0; i < 10; ++i) {
        v1.push_back(i);
    }
    // 直接查找
    auto it1 = find(v1.begin(), v1.end(), 50);
    if (it1 == v1.end()) {
        cout << "not found" << endl;
    } else {
        cout << "found: " << *it1 << endl;
    }

    vector<Person> v2;
    v2.push_back(Person("aaa", 10));
    v2.push_back(Person("bbb", 20));
    v2.push_back(Person("ccc", 30));
    v2.push_back(Person("ddd", 40));
    // 用于自定义类型时必须重载==运算符
    auto it2 = find(v2.begin(), v2.end(), Person("ccc", 30));
    if (it2 == v2.end()) {
        cout << "not found" << endl;
    } else {
        cout << "found: " << it2->m_Name << " " << it2->m_Age << endl;
    }

    // 按条件查找
    // lambda表达式，可用于代替函数对象
    auto it3 = find_if(v1.begin(), v1.end(), [](int val) {return val > 5;});
    if (it3 == v1.end()) {
        cout << "not found" << endl;
    } else {
        cout << "found: " << *it3 << endl;
    }

    // 查找相邻重复元素，返回第一个重复元素的迭代器
    vector<int> v3;
    v3.push_back(0);
    v3.push_back(2);
    v3.push_back(0);
    v3.push_back(3);
    v3.push_back(1);
    v3.push_back(4);
    v3.push_back(3);
    v3.push_back(3);
    auto it4 = adjacent_find(v3.begin(), v3.end());
    if (it4 == v3.end()) {
        cout << "not found" << endl;
    } else {
        cout << "found: " << *it4 << endl;
    }

    // 二分查找
    bool ret1 = binary_search(v1.begin(), v1.end(), 9);
    if (ret1) {
        cout << "found" << endl;
    } else {
        cout << "not found" << endl;
    }

    // 统计元素个数
    vector<int> v4;
    v4.push_back(10);
    v4.push_back(40);
    v4.push_back(20);
    v4.push_back(40);
    v4.push_back(30);
    v4.push_back(40);
    auto num = count(v4.begin(), v4.end(), 40);
    cout << "num: " << num << endl;

    // 按条件统计元素个数
    auto num2 = count_if(v4.begin(), v4.end(), [](int val) {return val > 20;});
    cout << "num2: " << num2 << endl;
    return 0;
}