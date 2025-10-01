//
// Created by xyx on 25-7-17.
//
#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
#include <ctime>

using namespace std;

int main() {
    vector<int> v1;
    v1.push_back(10);
    v1.push_back(30);
    v1.push_back(50);
    v1.push_back(20);
    v1.push_back(40);
    // 默认升序
    sort(v1.begin(), v1.end());
    for_each(v1.begin(), v1.end(), [](int i) {cout << i << " ";});
    cout << endl;
    // 降序
    sort(v1.begin(), v1.end(), greater<int>());
    for_each(v1.begin(), v1.end(), [](int i) {cout << i << " ";});
    cout << endl;

    // 洗牌
    srand(static_cast<unsigned int>(time(nullptr)));
    random_shuffle(v1.begin(), v1.end());
    for_each(v1.begin(), v1.end(), [](int i) {cout << i << " ";});
    cout << endl;

    // 合并，两个原容器必须有序，合并后的容器仍然有序
    vector<int> v2;
    vector<int> v3;
    for (int i = 0; i < 10; ++i) {
        v2.push_back(i);
        v3.push_back(i + 1);
    }
    vector<int> vTarget;
    vTarget.resize(v2.size() + v3.size());
    merge(v2.begin(), v2.end(), v3.begin(), v3.end(), vTarget.begin());
    for_each(vTarget.begin(), vTarget.end(), [](int i) {cout << i << " ";});
    cout << endl;

    // 反转
    reverse(v1.begin(), v1.end());
    for_each(v1.begin(), v1.end(), [](int i) {cout << i << " ";});
    cout << endl;
    return 0;
}