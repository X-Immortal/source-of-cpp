//
// Created by xyx on 25-7-17.
//
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void print01(int val) {
    cout << val << " ";
}

class print02 {
public:
    void operator()(int val) const {
        cout << val << " ";
    }
};

class Transform {
public:
    int operator()(int val) const {
        return val + 100;
    }
};

int main() {
    vector<int> v;
    for (int i = 0; i < 10; i++) {
        v.push_back(i);
    }
    // 遍历
    // 可以提供函数指针，也可以提供函数对象
    for_each(v.begin(), v.end(), print01);
    cout << endl;
    for_each(v.begin(), v.end(), print02());
    cout << endl;

    vector<int> vTarget;
    // 搬运
    vTarget.resize(v.size());
    transform(v.begin(), v.end(), vTarget.begin(), Transform());
    for_each(vTarget.begin(), vTarget.end(), print02());
    return 0;
}