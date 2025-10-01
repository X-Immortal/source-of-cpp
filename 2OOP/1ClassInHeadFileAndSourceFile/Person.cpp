//
// Created by xyx on 25-4-26.
//

#include "Person.h"

// 用双冒号声明作用域
Person::Person() {
    name = "";
    age = 0;
}

Person::Person(string name, int age) {
    this->name = name;
    this->age = age;
}

Person::Person(const Person &person) {
    this->name = person.name;
    this->age = person.age;
}

Person::~Person() {
}

string Person::getName() {
    return name;
}

void Person::setName(const string &name) {
    this->name = name;
}

int Person::getAge() {
    return age;
}

void Person::setAge(int age) {
    this->age = age;
}
