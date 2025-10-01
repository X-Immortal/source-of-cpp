//
// Created by xyx on 25-7-5.
//
#include <bits/stdc++.h>

using namespace std;

// 通用选择排序
template<typename T>
void mySort(T *arr, int len) {
    if (arr == nullptr || len <= 1) {
        return;
    }

    for (int i = 0; i < len; i++) {
        int minIndex = i;
        for (int j = i + 1; j < len; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    int arr1[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    mySort(arr1, 10);
    for (int i : arr1) {
        cout << i << " ";
    }
    cout << endl;

    char arr2[] = "dcba";
    mySort(arr2, 4);
    cout << arr2 << endl;
    return 0;
}