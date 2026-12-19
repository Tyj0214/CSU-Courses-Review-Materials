#include <iostream>
#include <string>
#include "stack.h"
using namespace std;

template <class T>
void test(T a, T b) {
    Stack<T> s;
    T x;
    s.push(a);
    s.push(b);
    cout << "栈内元素：";
    s.show();
    if (s.pop(x)) {
        cout << "出栈：" << x << endl;
    }
    cout << "剩余：";
    s.show();
}
//压入a,b，打印后出栈b，再打印a

int main() {
    test(1, 2);
    test(1.5f, 2.5f);
    test(string("red"), string("blue"));
    return 0;
}