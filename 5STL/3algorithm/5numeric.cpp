//
// Created by xyx on 25-7-18.
//
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {
    vector<int> v1;
    for (int i = 0; i <= 100; i++) {
        v1.push_back(i);
    }
    int total = accumulate(v1.begin(), v1.end(), 0);
    cout << total << endl;


    vector<int> v2;
    v2.resize(10);
    fill(v2.begin(), v2.end(), 100);
    for_each(v2.begin(), v2.end(), [](int i) {cout << i << " ";});
    cout << endl;
    return 0;
}