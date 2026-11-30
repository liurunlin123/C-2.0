#ifndef MYARRAY_H
#define MYARRAY_H

class MyArray {
private:
    int* p;
    int N;

    bool checkIndex(int index) const;
    int commonSize(const MyArray& other) const;

public:
    MyArray();
    MyArray(int n, int value = 0);
    MyArray(const MyArray& other);
    ~MyArray();

    // 补充赋值运算符，避免已有对象赋值时发生浅拷贝。
    MyArray& operator=(const MyArray& other);

    int size() const;
    int get(int index) const;
    void set(int index, int value);
    void display() const;

    MyArray merge(const MyArray& other) const;
    MyArray add(const MyArray& other) const;
    MyArray subtract(const MyArray& other) const;
    MyArray multiply(const MyArray& other) const;
    MyArray divide(const MyArray& other) const;
};

#endif
