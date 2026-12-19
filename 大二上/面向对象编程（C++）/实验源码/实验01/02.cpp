#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "请输入一行字符: ";
    getline(cin, s);
    //读一整行字符

    string rev;
    for (size_t i = s.size(); i > 0; i--) {
        rev += s[i - 1];
    }

    cout << "原串 : " << s << endl;
    cout << "反串 : " << rev << endl;
    if (s == rev) {
        cout << "是回文串" << endl;
    } else {
        cout << "不是回文串" << endl;
    }
    return 0;
}