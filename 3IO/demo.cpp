//
// Created by xyx on 25-7-5.
//
#include <iostream>
#include <fstream>
#include <windows.h>
#include <string>

using namespace std;

void write_text_file() {
    ofstream ofs(".\\file\\text_file.txt", ios::out);
    ofs << "姓名：张三" << endl;
    ofs << "性别：男" << endl;
    ofs << "年龄：18" << endl;
    ofs.close();
}

void read_text_file1() {
    ifstream ifs(".\\file\\text_file.txt", ios::in);
    if (!ifs.is_open()) {
        throw runtime_error("文件打开失败！");
    }
    char buf[1024] = "";
    while (ifs >> buf) {
        cout << buf << endl;
    }
    ifs.close();
}

void read_text_file2() {
    ifstream ifs(".\\file\\text_file.txt", ios::in);
    if (!ifs.is_open()) {
        throw runtime_error("文件打开失败！");
    }
    char buf[1024] = "";
    while (ifs.getline(buf, sizeof(buf))) {
        cout << buf << endl;
    }
    ifs.close();
}

void read_text_file3() {
    ifstream ifs(".\\file\\text_file.txt", ios::in);
    if (!ifs.is_open()) {
        throw runtime_error("文件打开失败！");
    }
    string buf;
    while (getline(ifs, buf)) {
        cout << buf << endl;
    }
    ifs.close();
}

void read_text_file4() {
    ifstream ifs(".\\file\\text_file.txt", ios::in);
    if (!ifs.is_open()) {
        throw runtime_error("文件打开失败！");
    }
    char c;
    while ((c = ifs.get()) != EOF) {
        cout << c;
    }
    ifs.close();
}

class Person {
public:
    int m_Age = 0;
    char m_Name[64] = "";

    Person(int age, const char *name) {
        m_Age = age;
        strcpy(m_Name, name);
    }

    Person() = default;
};

void write_binary_file() {
    ofstream ofs(".\\file\\binary_file.bin", ios::out | ios::binary);
    Person p(18, "张三");
    ofs.write(reinterpret_cast<const char *>(&p), sizeof(Person));
    ofs.close();
}

void read_binary_file() {
    ifstream ifs(".\\file\\binary_file.bin", ios::in | ios::binary);
    if (!ifs.is_open()) {
        throw runtime_error("文件打开失败");
    }
    Person p;
    ifs.read(reinterpret_cast<char *>(&p), sizeof(Person));
    cout << "姓名：" << p.m_Name << "，年龄：" << p.m_Age << endl;
    ifs.close();
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // write_text_file();
    // read_text_file4();
    // write_binary_file();
    read_binary_file();
}