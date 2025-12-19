/*
任务描述
本关任务：回文数是指从左向右念和从右向左念都一样的数。
如 12321 就是一个典型的回文数。给定一个进制 B（2≤B≤20，由十进制表示），
求出所有的大于等于 1 小于等于 200（十进制下）且它的平方用 B 进制表示是回文数的数。
用“A”，“B”，“C”…表示 10，11，12 等等。

编程要求
根据提示，在右侧编辑器补充代码，输入整数 B（B 由十进制表示），输出分成多行，每行输出两个 B 进制的数字，第二个数是第一个数的平方，且第二个数是回文数。

测试说明
平台会对你编写的代码进行测试：

测试输入：8
预期输出：
1 1
2 4
3 11
6 44
11 121
13 171
33 1331
101 10201
111 12321
117 14141
121 14641
123 15351
303 112211*/

#include <iostream>
using namespace std;

bool isPalindrome(const string& str) {
    int left = 0;
    int right = str.length() - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
string toBase(int num, int base) {
    string result;
    while (num > 0) {
        int remainder = num % base;
        if (remainder < 10) {
            result = char('0' + remainder) + result;
        } else {
            result = char('A' + (remainder - 10)) + result;
        }
        num /= base;
    }
    return result;
}

int main() {
    int B;
    cin >> B;
    for (int i = 1; i <= 200; ++i) {
        int square = i * i;
        string squareBaseB = toBase(square, B);
        if (isPalindrome(squareBaseB)) {
            cout << toBase(i, B) << " " << squareBaseB << endl;
        }
    }
    return 0;
}