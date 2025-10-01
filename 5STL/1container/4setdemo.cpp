//
// Created by xyx on 25-7-15.
//
#include <iostream>
#include <set>

using namespace std;

// 降序函数类
class MyCompare {
public:
    bool operator()(int a, int b) const {
        return a > b;
    }
};

int main() {
    // set可以自动排序，元素不能重复
    // multiset元素可以重复
    // 默认排序为升序
    set<int> s1;
    s1.insert(30);
    s1.insert(10);
    s1.insert(20);
    s1.insert(40);
    // 查找元素，找不到则返回s.end()
    auto it = s1.find(30);
    cout << *it << endl;
    // 统计元素出现次数
    cout << s1.count(30) << endl;
    // 删除元素
    s1.erase(30);
    for (auto i : s1) {
        cout << i << " ";
    }
    cout << endl;

    // 创建集合时可以指定排序规则
    set<int, MyCompare> s2;
    s2.insert(30);
    s2.insert(10);
    s2.insert(20);
    s2.insert(40);
    for (int s3 : s2) {
        cout << s3 << " ";
    }
    cout << endl;
    return 0;
}