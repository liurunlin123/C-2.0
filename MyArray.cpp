#include "MyArray.h"
#include <iostream>
#include <algorithm>
using namespace std;

MyArray::MyArray() : p(nullptr), N(0) {}

MyArray::MyArray(int n, int value) : p(nullptr), N(0) {
    if (n < 0) {
        cout << "Error: negative size, use an empty array\n";
        return;
    }
    N = n;
    if (N > 0) {
        p = new int[N];
        for (int i = 0; i < N; ++i) p[i] = value;
    }
}

// 深拷贝：申请自己的内存，再逐个复制元素。
MyArray::MyArray(const MyArray& other) : p(nullptr), N(other.N) {
    if (N > 0) {
        p = new int[N];
        for (int i = 0; i < N; ++i) p[i] = other.p[i];
    }
}

MyArray::~MyArray() {
    delete[] p;
    p = nullptr;
    N = 0;
}

MyArray& MyArray::operator=(const MyArray& other) {
    if (this == &other) return *this;  // 处理 A = A。

    // 先申请新内存，再释放旧内存。
    int* newP = other.N > 0 ? new int[other.N] : nullptr;
    for (int i = 0; i < other.N; ++i) newP[i] = other.p[i];
    delete[] p;
    p = newP;
    N = other.N;
    return *this;
}

int MyArray::size() const {
    return N;
}

bool MyArray::checkIndex(int index) const {
    if (index < 0 || index >= N) {
        cout << "Error: index out of range\n";
        return false;
    }
    return true;
}

int MyArray::get(int index) const {
    // get 必须返回 int；越界时提示并返回 0，不访问数组。
    if (!checkIndex(index)) return 0;
    return p[index];
}

void MyArray::set(int index, int value) {
    if (!checkIndex(index)) return;
    p[index] = value;
}

void MyArray::display() const {
    cout << '{';
    for (int i = 0; i < N; ++i) {
        if (i > 0) cout << ", ";
        cout << p[i];
    }
    cout << "}\n";
}

int MyArray::commonSize(const MyArray& other) const {
    if (N != other.N) {
        cout << "Warning: different sizes ("
             << N << " vs " << other.N
             << "), use the shorter one\n";
    }
    return min(N, other.N);
}

MyArray MyArray::merge(const MyArray& other) const {
    MyArray result(N + other.N);
    for (int i = 0; i < N; ++i) result.p[i] = p[i];
    for (int i = 0; i < other.N; ++i) result.p[N + i] = other.p[i];
    return result;
}

MyArray MyArray::add(const MyArray& other) const {
    MyArray result(commonSize(other));
    for (int i = 0; i < result.N; ++i) result.p[i] = p[i] + other.p[i];
    return result;
}

MyArray MyArray::subtract(const MyArray& other) const {
    MyArray result(commonSize(other));
    for (int i = 0; i < result.N; ++i) result.p[i] = p[i] - other.p[i];
    return result;
}

MyArray MyArray::multiply(const MyArray& other) const {
    MyArray result(commonSize(other));
    for (int i = 0; i < result.N; ++i) result.p[i] = p[i] * other.p[i];
    return result;
}

MyArray MyArray::divide(const MyArray& other) const {
    MyArray result(commonSize(other));
    for (int i = 0; i < result.N; ++i) {
        if (other.p[i] == 0) {
            cout << "Warning: divisor at index " << i
                 << " is 0, result is 0\n";
            result.p[i] = 0;
        } else {
            result.p[i] = p[i] / other.p[i];  // 整数除法。
        }
    }
    return result;
}
