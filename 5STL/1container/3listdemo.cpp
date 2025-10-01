//
// Created by xyx on 25-7-15.
//
#include <iostream>
#include <list>

using namespace std;

void printList(list<int> l) {
    for (int l1 : l) {
        cout << l1 << " ";
    }
    cout << endl;
}

int main() {
    list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.push_back(100);
    l.push_back(100);
    l.push_back(100);
    l.push_back(100);
    l.push_back(100);
    l.push_back(100);
    printList(l);
    cout << endl;
    // 删除所有匹配元素
    l.remove(100);
    printList(l);
    cout << endl;

    // 反转
    l.reverse();
    printList(l);

    // 排序
    // 链表不支持随机访问，不能用algorithm头中的标准sort函数
    l.sort();
    printList(l);

    return 0;
}
