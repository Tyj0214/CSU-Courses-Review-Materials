#include <iostream>
#include <iomanip>
using namespace std;

template <class T>
void sortNum(T a[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int k = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[k]) {
                k = j;
            }
        }
        if (k != i) {
            T t = a[i];
            a[i] = a[k];
            a[k] = t;
        }
    }
}
//将数组最小值依次找出排列

template <class T>
void show(const T a[], int n) {
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << "  ";
        }
        cout << a[i];
    }
    cout << endl;
}
//不修改且打印整个数组

int main() {
    char   c[] = { 'd', 'a', 'C', 'b', 'e' };
    int    i[] = { 5, 2, 9, 1, 7, 3 };
    float  f[] = { 3.5f, 1.25f, 2.75f, 0.5f };
    double d[] = { 3.14159, 2.71828, 1.41421, 0.57721 };

    cout << "---- char ----" << endl;
    show(c, 5);
    sortNum(c, 5);
    show(c, 5);

    cout << "---- int ----" << endl;
    show(i, 6);
    sortNum(i, 6);
    show(i, 6);

    cout << fixed << setprecision(3);
    cout << "---- float ----" << endl;
    show(f, 4);
    sortNum(f, 4);
    show(f, 4);

    cout << "---- double ----" << endl;
    show(d, 4);
    sortNum(d, 4);
    show(d, 4);

    return 0;
}