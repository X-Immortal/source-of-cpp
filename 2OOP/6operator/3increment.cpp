//
// Created by xyx on 25-7-4.
//
#include <bits/stdc++.h>

using namespace std;

class Integer {

    friend ostream & operator<<(ostream &out, const Integer &i);

private:
    int m_Num = 0;

public:
    // 前置++
    Integer & operator++() {
        this->m_Num++;
        return *this;
    }

    // 后置++，唯一写法，用int作为占位参数
    Integer operator++(int) {
        Integer temp = *this;
        this->m_Num++;
        return temp;
    }

    Integer(int num) {
        m_Num = num;
    }
};

ostream & operator<<(ostream &out, const Integer &i) {
    return out << i.m_Num;
}

int main() {
    Integer i = 10;
    cout << ++i << endl;
    cout << i++ << endl;
    cout << i << endl;
    return 0;
}