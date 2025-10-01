//
// Created by xyx on 25-7-18.
//
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> v1, v2;
    for (int i = 0; i < 10; i++) {
        v1.push_back(i);
        v2.push_back(i + 5);
    }
    vector<int> vTarget;
    // 原容器必须有序
    set_intersection(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(vTarget));
    for_each(vTarget.begin(), vTarget.end(), [](int i) { cout << i << " "; });
    cout << endl;

    vTarget.clear();
    set_union(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(vTarget));
    for_each(vTarget.begin(), vTarget.end(), [](int i) { cout << i << " "; });
    cout << endl;

    vTarget.clear();
    set_difference(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(vTarget));
    for_each(vTarget.begin(), vTarget.end(), [](int i) { cout << i << " "; });
    cout << endl;
    return 0;
}