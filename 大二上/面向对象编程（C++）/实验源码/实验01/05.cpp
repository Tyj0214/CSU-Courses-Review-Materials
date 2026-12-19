#include <iostream>
#include <iomanip>
using namespace std;

class Date {
private:
    int year, month, day;

public:
    Date(int y = 2000, int m = 1, int d = 1) {
        year = y;
        month = m;
        day = d;
        cout << "Date 构造函数被调用" << endl;
    }
    //构造一个日期对象，默认为2000-01-01

    ~Date() {
        cout << "Date 析构函数被调用" << endl;
    }

    void show() const {
        cout << setfill('0') << setw(4) << year << "-"
             << setw(2) << month << "-" << setw(2) << day
             << setfill(' ') << endl;
    }
    //不修改且打印日期
};

class Time : public Date {
private:
    int hour, min, sec;

public:
    Time(int y, int mo, int d, int h, int mi, int s)
        : Date(y, mo, d) {
        hour = h;
        min = mi;
        sec = s;
        cout << "Time 构造函数被调用" << endl;
    }
    //构造一个时间对象，继承自Date

    ~Time() {
        cout << "Time 析构函数被调用" << endl;
    }

    void show() const {
        Date::show();
        cout << "时间: "
             << setfill('0') << setw(2) << hour << ":"
             << setw(2) << min << ":" << setw(2) << sec
             << setfill(' ') << endl;
    }
    //不修改且打印时间
};

int main() {
    cout << "*** 定义 Date 对象 ***" << endl;
    Date d(2026, 11, 18);
    d.show();

    cout << "\n*** 定义 Time 对象 ***" << endl;
    Time t(2026, 11, 18, 13, 42, 5);
    t.show();

    cout << "\n*** 程序结束，开始析构 ***" << endl;
    return 0;
}