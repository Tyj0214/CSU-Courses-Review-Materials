#ifndef STACK_H
#define STACK_H
#include <iostream>

template <class T>
class Stack {
    T a[20];
    int n;

public:
    Stack() {
        n = 0;
    }

    bool push(T x) {
        if (n == 20) {
            return false;
        }
        a[n] = x;
        n++;
        return true;
    }
    //入栈

    bool pop(T &x) {
        if (n == 0) {
            return false;
        }
        n--;
        x = a[n];
        return true;
    }
    //出栈

    void show() const {
        // 从栈顶往下显示。
        for (int i = n - 1; i >= 0; i--) {
            std::cout << a[i] << " ";
        }
        std::cout << std::endl;
    }
    //打印栈中元素
};
#endif
