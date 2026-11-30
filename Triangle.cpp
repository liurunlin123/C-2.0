#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
using namespace std;

class Triangle {
private:
    double a, b, c;

public:
    Triangle(double a = 1, double b = 1, double c = 1)
        : a(a), b(b), c(c) {}

    void Init(double a, double b, double c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }

    bool isTriangle() const {
        return a > 0 && b > 0 && c > 0
            && a + b > c && a + c > b && b + c > a;
    }

    double getSideA() const { return a; }
    double getSideB() const { return b; }
    double getSideC() const { return c; }

    void setSideA(double a) {
        if (a > 0) this->a = a;
        else cout << "Error: side must be positive\n";
    }

    void setSideB(double b) {
        if (b > 0) this->b = b;
        else cout << "Error: side must be positive\n";
    }

    void setSideC(double c) {
        if (c > 0) this->c = c;
        else cout << "Error: side must be positive\n";
    }

    double perimeter() const {
        return a + b + c;
    }

    double area() const {
        if (!isTriangle()) {
            cout << "Error: cannot form a triangle\n";
            return 0;
        }
        double p = perimeter() / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }

    int typeTriangle() const {
        if (!isTriangle()) return 0;

        // 只交换局部副本，使 z 为最长边，保留对象中边长的顺序。
        double x = a, y = b, z = c;
        if (x > z) swap(x, z);
        if (y > z) swap(y, z);

        double diff = x * x + y * y - z * z;
        const double EPS = 1e-6;
        if (fabs(diff) < EPS) return 1;
        return diff > 0 ? 2 : 3;
    }

    void display() const {
        cout << fixed << setprecision(2);
        cout << "Sides: " << a << ' ' << b << ' ' << c << '\n';
        if (!isTriangle()) {
            cout << "Error: cannot form a triangle\n";
            return;
        }
        const char* types[] = {"不构成三角形", "直角三角形",
                               "锐角三角形", "钝角三角形"};
        cout << "Perimeter: " << perimeter() << '\n';
        cout << "Area: " << area() << '\n';
        cout << "Type: " << types[typeTriangle()] << '\n';
    }
};

int main() {
    double a, b, c;
    if (!(cin >> a >> b >> c)) return 0;
    Triangle triangle(a, b, c);
    triangle.display();
    return 0;
}
