//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

// 菱形继承
//     A
//   /   \
//  B     C
//   \   /
//     D

class Animal {
public:
    int m_Age;
};

// 虚继承，Animal类称为虚基类
// 虚继承可以避免菱形继承产生多份数据的问题
class Sheep : virtual public Animal {

};

class Camel : virtual public Animal {

};

class Alpaca : public Sheep, public Camel {

};

int main() {

    return 0;
}