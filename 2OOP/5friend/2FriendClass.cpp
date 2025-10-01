//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Building {
    // 类作为友元
    friend class GoodGuy;

public:
    string m_SittingRoom;

private:
    string m_BedRoom;

public:
    Building() {
        m_SittingRoom = "客厅";
        m_BedRoom = "卧室";
    }
};

class GoodGuy {
public:

    Building *building;

    void visit() {
        cout << building->m_SittingRoom << endl;
        cout << building->m_BedRoom << endl;
    }

    GoodGuy() {
        building = new Building;
    }

    ~GoodGuy() {
        delete building;
    }
};

int main() {
    GoodGuy goodGuy;
    goodGuy.visit();
    return 0;
}