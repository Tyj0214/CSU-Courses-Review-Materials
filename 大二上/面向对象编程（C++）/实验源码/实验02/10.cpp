#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ifstream in("in.txt");
    if (!in) {
        cout << "找不到 in.txt" << endl;
        return 1;
    }
    // 打开in.txt，如果失败则输出找不到并返回

    string key;
    cout << "请输入要查找的英文单词：";
    if (!(cin >> key)) {
        return 1;
    }
    for (size_t i = 0; i < key.size(); i++) {
        key[i] = tolower(static_cast<unsigned char>(key[i]));
    }
    // 将输入查询的单词转换为小写

    ofstream out("out.txt");
    if (!out) {
        cout << "无法写入 out.txt" << endl;
        return 1;
    }
    // 打开out.txt，如果失败则输出无法写入并返回

    string word;
    int cnt = 0;
    char ch;
    while (in.get(ch)) {
        unsigned char c = ch;
        if (ispunct(c)) {
            ch = ' ';  // 标点分开相邻的单词。
        } else {
            ch = tolower(c);
        }
        out.put(ch);
        if (isspace(static_cast<unsigned char>(ch))) {
            if (word == key) {
                cnt++;
            }
            word.clear();
        } else {
            word += ch;
        }
        // 读取每个字符转为小写写入out.txt，标点符号替换为空格
    }
    if (word == key) {
        cnt++;
    }
    out.close();
    if (in.bad() || !out) {
        cout << "文件读写失败" << endl;
        return 1;
    }
    cout << key << " 出现 " << cnt << " 次" << endl;
    cout << "处理后的内容已保存到 out.txt" << endl;
    return 0;
}