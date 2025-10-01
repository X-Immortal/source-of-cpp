//
// Created by xyx on 25-7-7.
//
#include <iostream>

using namespace std;

template<class T>
class MyArray {
    int capacity = 0;
    int size = 0;
    T *array = nullptr;

public:
    MyArray(int capacity) : capacity(capacity), array(new T[capacity]) {
        // size = 0;
    }

    MyArray(const MyArray &arr) : capacity(arr.capacity), size(arr.size), array(new T[arr.capacity]) {
        for (int i = 0; i < arr.capacity; ++i) {
            array[i] = arr.array[i];
        }
    }

    ~MyArray() {
        if (array) {
            delete[] array;
            array = nullptr;
        }
    }

    MyArray& operator=(const MyArray &arr) {
        if (array) {
            delete[] array;
            array = nullptr;
            capacity = 0;
            size = 0;
        }
        capacity = arr.capacity;
        size = arr.size;
        if (!arr.array) {
            return *this;
        }
        array = new T[capacity];
        for (int i = 0; i < size; ++i) {
            array[i] = arr.array[i];
        }
        return *this;
    }

    void push_back(const T &value) {
        if (size >= capacity) {
            return;
        }
        array[size++] = value;
    }

    T pop_back() {
        if (size <= 0) {
            return 0;
        }
        return array[--size];
    }

    T& operator[](int index) const {
        if (index >= size) {
            throw runtime_error("Index out of bounds!");
        }
        return array[index];
    }

    int get_size() const {
        return size;
    }

    int get_capacity() const {
        return capacity;
    }
};

int main() {
    MyArray<int> arr(5);
    for (int i = 0; i < 5; ++i) {
        arr.push_back(i);
    }
    for (int i = 0; i < arr.get_size(); ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << arr.get_size() << " " << arr.get_capacity() << endl;

    MyArray arr2(arr);
    for (int i = 0; i < arr2.get_size(); ++i) {
        cout << arr2[i] << " ";
    }
    cout << endl;
    cout << arr2.pop_back() << endl;
    cout << arr2.get_size() << " " << arr2.get_capacity() << endl;
    return 0;
}