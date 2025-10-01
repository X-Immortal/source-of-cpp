//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Building {
public:
    string m_SittingRoom;

private:
    string m_BedRoom;

public:
    Building() {
        m_SittingRoom = "客厅";
        m_BedRoom = "卧室";
    }

    // 全局函数作为类的友元，可以访问类中的私有成员
    friend void goodGuy(Building *building);
};

void goodGuy(Building *building) {
    cout << building->m_SittingRoom << endl;
    cout << building->m_BedRoom << endl;
}

int main() {

    return 0;
}