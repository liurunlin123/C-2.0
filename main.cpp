#include <iostream>
#include "MyArray.h"
using namespace std;

int main() {
    MyArray A(3), B(3);
    int a[] = {6, 8, 9};
    int b[] = {3, 2, 4};
    for (int i = 0; i < 3; ++i) {
        A.set(i, a[i]);
        B.set(i, b[i]);
    }

    cout << "A = "; A.display();
    cout << "B = "; B.display();
    cout << "A merge B = "; A.merge(B).display();
    cout << "A + B = "; A.add(B).display();
    cout << "A - B = "; A.subtract(B).display();
    cout << "A * B = "; A.multiply(B).display();
    cout << "A / B = "; A.divide(B).display();

    // 验证深拷贝：修改副本后，A 的内容不变。
    MyArray copy = A;
    copy.set(0, 100);
    cout << "Copy after modification = "; copy.display();
    cout << "A after copying = "; A.display();
    cout << "A.size() = " << A.size() << '\n';
    cout << "A.get(1) = " << A.get(1) << '\n';

    // 长度不同：只计算前两个元素。
    MyArray C(3), D(2);
    for (int i = 0; i < C.size(); ++i) C.set(i, i + 1);
    D.set(0, 4);
    D.set(1, 5);
    MyArray sum = C.add(D);
    cout << "C + D = "; sum.display();

    // 除数包含 0。
    MyArray divisors = B;
    divisors.set(1, 0);
    MyArray quotient = A.divide(divisors);
    cout << "A / divisors = "; quotient.display();

    // 默认构造、空数组、默认填充值和指定填充值。
    MyArray empty, zeros(2), filled(2, 7);
    cout << "Empty = "; empty.display();
    cout << "Zeros = "; zeros.display();
    cout << "Filled = "; filled.display();
    cout << "Empty merge A = "; empty.merge(A).display();

    // 下标越界时，不访问无效内存。
    A.set(A.size(), 10);
    int invalidValue = A.get(-1);
    cout << "Invalid get result = " << invalidValue << '\n';

    // 验证赋值运算符也采用深拷贝。
    MyArray assigned;
    assigned = A;
    assigned.set(0, 200);
    assigned = assigned;
    cout << "Assigned = "; assigned.display();
    cout << "A after assignment = "; A.display();
    return 0;
}
