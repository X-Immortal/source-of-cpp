//
// Created by xyx on 25-7-18.
//
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> v1;
    for (int i = 0; i < 10; ++i) {
        v1.push_back(i);
    }
    vector<int> v2;
    // back_inserter()生成一个适配器迭代器，可以实现自动扩容
    copy(v1.begin(), v1.end(), back_inserter(v2));
    for_each(v2.begin(), v2.end(), [](int i) { cout << i << " "; });
    cout << endl;

    vector<int> v3;
    v3.push_back(20);
    v3.push_back(30);
    v3.push_back(50);
    v3.push_back(30);
    v3.push_back(40);
    v3.push_back(20);
    v3.push_back(10);
    v3.push_back(20);
    replace(v3.begin(), v3.end(), 20, 2000);
    for_each(v3.begin(), v3.end(), [](int i) { cout << i << " "; });
    cout << endl;

    replace_if(v3.begin(), v3.end(), [](int i) { return i >= 30; }, 3000);
    for_each(v3.begin(), v3.end(), [](int i) { cout << i << " "; });
    cout << endl;

    vector<int> v4;
    vector<int> v5;
    for (int i = 0; i < 10; ++i) {
        v4.push_back(i);
        v5.push_back(i + 100);
    }
    for_each(v4.begin(), v4.end(), [](int i) { cout << i << " "; });
    cout << endl;
    for_each(v5.begin(), v5.end(), [](int i) { cout << i << " "; });
    cout << endl;
    swap(v4, v5);
    for_each(v4.begin(), v4.end(), [](int i) { cout << i << " "; });
    cout << endl;
    for_each(v5.begin(), v5.end(), [](int i) { cout << i << " "; });
    cout << endl;
    return 0;
}