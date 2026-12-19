#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAXN = 30;

class Stu {
private:
    string id;
    string name;
    double score[3];
    double mean;

public:
    Stu() {
        mean = 0;
        for (int i = 0; i < 3; i++) {
            score[i] = 0;
        }
    }
    //默认构造函数，初始化平均分和成绩数组

    Stu(string sid, string nm, double s1, double s2, double s3) {
        set(sid, nm, s1, s2, s3);
    }
    //构造学生对象交给set

    ~Stu() { }

    void set(string sid, string nm, double s1, double s2, double s3) {
        id = sid;
        name = nm;
        score[0] = s1;
        score[1] = s2;
        score[2] = s3;
        mean = (s1 + s2 + s3) / 3.0;
    }
    //设置学生信息交给mean

    double avg() const { return mean; }
    //不修改且返回平均分

    void show() const {
        cout << left << setw(12) << id << setw(12) << name
             << fixed << setprecision(1)
             << setw(8) << score[0] << setw(8) << score[1]
             << setw(8) << score[2] << setw(10) << mean << endl;
    }
    //不修改且打印信息
};

class Class {
private:
    string cid;
    string cname;
    int n;
    Stu stu[MAXN];

public:
    Class(string no = "", string name = "")
        : cid(no), cname(name), n(0) { }
    //构造班级对象，初始化班号、班名和人数

    ~Class() { }

    bool input() {
        do {
            cout << "请输入学生人数(不超过" << MAXN << "): ";
            if (!(cin >> n)) {
                cout << "人数需要输入整数。" << endl;
                return false;
            }
            if (n < 0 || n > MAXN)
                cout << "人数必须在 0～" << MAXN << " 之间，请重新输入。" << endl;
        } while (n < 0 || n > MAXN);

        for (int i = 0; i < n; ++i) {
            string id, name;
            double s1, s2, s3;
            cout << "第" << i + 1 << "个学生(学号 姓名 三门成绩): ";
            if (!(cin >> id >> name >> s1 >> s2 >> s3)) {
                cout << "请填写学号、姓名和三门数字成绩。" << endl;
                return false;
            }
            stu[i].set(id, name, s1, s2, s3);
        }
        return true;
    }
    //输入学生信息

    double avg() const {
        if (n == 0) {
            return 0.0;
        }
        double sum = 0.0;
        for (int i = 0; i < n; ++i)
            sum += stu[i].avg();
        return sum / n;
    }
    //不修改且返回班级平均分

    void sort() {
        for (int i = 0; i < n - 1; ++i)
            for (int j = 0; j < n - 1 - i; ++j)
                if (stu[j].avg() < stu[j + 1].avg()) {
                    Stu t = stu[j];
                    stu[j] = stu[j + 1];
                    stu[j + 1] = t;
                }
    }
    //按平均分从高到低冒泡排序

    void show() const {
        cout << "班号: " << cid << "   班名: " << cname
             << "   人数: " << n << endl;
        cout << left << setw(12) << "学号" << setw(12) << "姓名"
             << setw(8) << "课程1" << setw(8) << "课程2"
             << setw(8) << "课程3" << setw(10) << "平均分" << endl;
        for (int i = 0; i < n; ++i)
            stu[i].show();
        cout << fixed << setprecision(2)
             << "班级平均分: " << avg() << endl;
    }
    //不修改且打印班级信息
};
int main() {
    Stu s("S001", "Student", 88, 92, 95);
    cout << "===== 单个学生对象 =====" << endl;
    s.show();

    Class c("C001", "示例班级");
    if (!c.input()) {
        return 1;
    }

    cout << "\n===== 排序前 =====" << endl;
    c.show();

    c.sort();
    cout << "\n===== 按平均分排序后 =====" << endl;
    c.show();

    return 0;
}