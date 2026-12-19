#include <iostream>
#include <iomanip>
using namespace std;

class Shape {
public:
    Shape() {}
    //构造函数
    virtual ~Shape() {}
    //虚析构函数
    virtual double area() const = 0;
    virtual double len() const = 0;
    //纯虚函数，计算面积和周长
};

class Square : public Shape {
    double a;
public:
    Square(double x) {
        a = x;
    }
    double area() const override {
        return a * a;
    }
    double len() const override {
        return 4 * a;
    }
};
//正方形类

class Rectangle : public Shape {
    double a, b;
public:
    Rectangle(double x, double y) {
        a = x;
        b = y;
    }
    double area() const override {
        return a * b;
    }
    double len() const override {
        return 2 * (a + b);
    }
};
//矩形类

const double pi = 3.14159265;

class Circle : public Shape {
    double r;
public:
    Circle(double x) {
        r = x;
    }
    double area() const override {
        return pi * r * r;
    }
    double len() const override {
        return 2 * pi * r;
    }
};
//圆类

class Trapezoid : public Shape {
    double a, b, c, d, h;
public:
    // a、b 是两底，c、d 是两腰，h 是高。
    Trapezoid(double top, double base, double left, double right, double high) {
        a = top;
        b = base;
        c = left;
        d = right;
        h = high;
    }
    double area() const override {
        return (a + b) * h / 2;
    }
    double len() const override {
        return a + b + c + d;
    }
};
//梯形类

int main() {
    Square a(3);
    Rectangle b(3, 4);
    Circle c(2);
    Trapezoid d(4, 10, 5, 5, 4);
    Shape *p[4] = {&a, &b, &c, &d};
    const char *name[4] = {"正方形", "矩形", "圆", "梯形"};
    cout << fixed << setprecision(2);
    for (int i = 0; i < 4; i++) {
        cout << name[i] << " 面积：" << p[i]->area()
             << " 周长：" << p[i]->len() << endl;
    }
    return 0;
}