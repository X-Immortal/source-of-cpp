//
// Created by xyx on 25-7-11.
//
#include <iostream>
#include <vector>

using namespace std;

void printVector(vector<int> &v) {
    for (int e : v) {
        cout << e << " ";
    }
    cout << endl;
}

int main() {
    // 默认无参构造
    vector<int> v1;
    for (int i = 0; i < 10; ++i) {
        v1.push_back(i);
    }
    printVector(v1);

    // 拷贝指定区间
    // v.begin和v.end为迭代器，可以当作指针使用
    vector v2(v1.begin(), v1.end());
    printVector(v2);

    // 批量初始化
    vector v3(10, 100);
    printVector(v3);

    // 拷贝构造
    vector v4(v3);
    printVector(v4);


    // 赋值
    vector<int> v5;
    v5 = v1;
    printVector(v5);

    vector<int> v6;
    v6.assign(v1.begin(), v1.end());
    printVector(v6);

    vector<int> v7;
    v7.assign(10, 100);
    printVector(v7);



    cout << v7.empty() << endl;
    cout << v7.capacity() << endl;
    cout << v7.size() << endl;

    // 重新指定大小，多出的部分用默认值填充，减少的部分直接删去
    // 这一操作不会改变容器的容量
    v7.resize(15);
    printVector(v7);

    // 用指定值填充
    v6.resize(15, 100);
    printVector(v6);

    v6.resize(5);
    printVector(v6);


    vector<int> v8;
    // 尾插
    v8.push_back(10);
    v8.push_back(20);
    v8.push_back(30);
    v8.push_back(40);
    v8.push_back(50);
    printVector(v8);

    // 尾删
    v8.pop_back();
    printVector(v8);

    // 插入，用迭代器指定插入位置
    v8.insert(v8.begin(), 100);
    printVector(v8);
    v8.insert(v8.begin(), 2, 1000);
    printVector(v8);

    // 删除
    v8.erase(v8.begin());
    printVector(v8);
    v8.erase(v8.begin(), v8.begin() + 2);
    printVector(v8);

    // 清空
    v8.clear();
    printVector(v8);


    // 用重载[]访问元素
    for (int i = 0; i < v1.size(); ++i) {
        cout << v1[i] << " ";
    }
    cout << endl;

    // 用at访问元素
    for (int i = 0; i < v1.size(); ++i) {
        cout << v1.at(i) << " ";
    }
    cout << endl;

    // 获取首尾元素
    cout << v1.front() << endl;
    cout << v1.back() << endl;



    // 交换两个容器的内容
    v1.swap(v3);
    printVector(v1);
    printVector(v3);

    // 巧用swap可以节约内存
    vector<int> v9;
    for (int i = 0; i < 100000; ++i) {
        v9.push_back(i);
    }
    cout << v9.capacity() << endl;
    cout << v9.size() << endl;
    v9.resize(3);
    cout << v9.capacity() << endl;
    cout << v9.size() << endl;
    // 匿名对象使用完立马销毁
    vector(v9).swap(v9);
    cout << v9.capacity() << endl;
    cout << v9.size() << endl;
    // c++11以后可以用v9.shrink_to_fit();



    // 预留空间，减少扩容次数，但是预留的部分不可访问
    vector<int> v10;
    v10.reserve(100000);
    cout << v10.capacity() << endl;
    for (int i = 0; i < 100000; ++i) {
        v10.push_back(i);
    }
    cout << v10.capacity() << endl;
    cout << v10.size() << endl;

    return 0;
}