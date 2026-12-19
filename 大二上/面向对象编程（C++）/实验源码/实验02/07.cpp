#include <iostream>
#include <string>
using namespace std;

class Str {
    string s;
    size_t n;

public:
    Str(string t = "") {
        set(t);
    }

    ~Str() {}

    void set(string t) {
        s = t;
        n = s.size();
    }
    //替换字符串并更新长度

    void show() const {
        cout << s << "，长度：" << n << endl;
    }
    //不修改且打印字符串和长度

    char &operator[](size_t i) {
        return s.at(i);
    }
    //返回字符串中第i个字符的引用
};

int main() {
    Str s("hello");
    s.show();
    cout << "下标 1 的字符：" << s[1] << endl;
    s[0] = 'H';
    s.show();
    s.set("good day");
    s.show();
    return 0;
}