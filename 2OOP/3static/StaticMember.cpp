//
// Created by xyx on 25-7-2.
//

#include <bits/stdc++.h>

using namespace std;

class Person {
public:
    // 静态成员变量：类内声明，类外初始化，缺一不可
    // 静态成员变量存储在全局变量区，在编译阶段分配内存
    static int m_A;
};

// 初始化时无需再写static
int Person::m_A = 0;

int main() {
    // 通过类名访问静态成员变量
    cout << Person::m_A << endl;
    // 空对象的大小为1个字节
    cout << sizeof(Person) << endl;
    return 0;
}