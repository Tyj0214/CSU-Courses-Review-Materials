#include <iostream>
using namespace std;

class Win {
protected:
    int n;
public:
    Win(int size) {
        n = size;
    }
    //构造函数，初始化大小
    virtual ~Win() {}
    virtual void show() const {
        cout << "大小：" << n << endl;
    }
    //不修改且打印大小
};

class Rect : public Win {
    int w;
public:
    Rect(int h, int width) : Win(h) {
        w = width;
    }
    //构造函数，初始化高度和宽度
    void show() const override {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < w; j++) {
                cout << '*';
            }
            cout << endl;
        }
    }
    //打印矩形
};

class Dia : public Win {
public:
    Dia(int size) : Win(size) {}
    void show() const override {
        // 中间一行最宽，上下两半对称。
        for (int i = 1; i < 2 * n; i++) {
            int k = i;
            if (i > n) {
                k = 2 * n - i;
            }
            for (int j = 0; j < n - k; j++) {
                cout << ' ';
            }
            for (int j = 0; j < 2 * k - 1; j++) {
                cout << '*';
            }
            cout << endl;
        }
    }
    //打印菱形
};

class Tri : public Win {
public:
    Tri(int size) : Win(size) {}
    void show() const override {
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                cout << '*';
            }
            cout << endl;
        }
    }
    //打印三角形
};

int main() {
    Rect a(3, 5);
    Dia b(3);
    Tri c(4);
    Win *p[3] = {&a, &b, &c};
    for (int i = 0; i < 3; i++) {
        p[i]->show();
        cout << endl;
    }
    return 0;
}