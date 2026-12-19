#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int a = 0, int b = 0) {
        x = a;
        y = b;
    }
    //构造一个点(a,b)

    void show() const {
        cout << "(" << x << "," << y << ")" << endl;
    }
    //不修改且打印坐标

    friend Point operator*(const Point& p, int k);
    friend Point operator*(int k, const Point& p);
};

Point operator*(const Point& p, int k) {
    return Point(p.x * k, p.y * k);
}

Point operator*(int k, const Point& p) {
    return Point(p.x * k, p.y * k);
}

int main() {
    Point A(2, 3);
    cout << "A      = ";
    A.show();
    cout << "A * 3  = ";
    (A * 3).show();
    cout << "3 * A  = ";
    (3 * A).show();
    return 0;
}