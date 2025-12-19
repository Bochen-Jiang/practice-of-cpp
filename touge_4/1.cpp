/*任务描述
本关任务：从键盘输入一个正整数 number，求其中含有指定数字 digit 的个数。例如输入正整数 number=1222 ,若 digit=2 ，则 1222 中含有 3 个 2。

编程要求
根据提示，在右侧编辑器补充代码，从键盘输入正整数 number 和 digit，计算并输出指定数字的个数

测试说明
平台会对你编写的代码进行测试：

测试输入：1222 2
预期输出：
3*/

#include<iostream>
using namespace std;

int main() {
    int number, digit;
    cin >> number >> digit;
    int count = 0;
    while(number > 0) {
        if(number % 10 == digit) {
            count++;
        }
        number /= 10;
    }
    cout << count << endl;
    return 0;
}