//
// Created by xyx on 25-4-26.
//

#ifndef PERSON_H
#define PERSON_H

#include <bits/stdc++.h>

using namespace std;

class Person {
private:
    string name;
    int age = 0;

public:

    Person();


    Person(string name, int age);


    Person(const Person &person);


    ~Person();

    string getName();

    void setName(const string &name);

    int getAge();

    void setAge(int age);
};



#endif //PERSON_H
