//
// Created by xyx on 25-7-3.
//
#include <bits/stdc++.h>

using namespace std;

class Building;

class GoodGuy {
    Building *building;

public:
    GoodGuy();

    ~GoodGuy();

    void visit1();

    void visit2();
};

class Building {
    friend void GoodGuy::visit1();

public:
    string m_SittingRoom;

private:
    string m_BedRoom;

public:
    Building();
};

Building::Building() {
    m_SittingRoom = "客厅";
    m_BedRoom = "卧室";
}

GoodGuy::GoodGuy() {
    building = new Building;
}

GoodGuy::~GoodGuy() {
    if (building != nullptr) {
        delete building;
        building = nullptr;
    }
}

void GoodGuy::visit1() {
    cout << building->m_SittingRoom << endl;
    cout << building->m_BedRoom << endl;
}

void GoodGuy::visit2() {
    cout << building->m_SittingRoom << endl;
    // cout << building->m_BedRoom << endl;
}

int main() {
    return 0;
}
