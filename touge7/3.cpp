/*本关任务：从键盘输入一个非负整数 number，求其中含有指定数字 digit 的个数。
例如：从键盘输入 number=1222 ,若 digit=2 ，则 1222 中含有 3 个 2。

编程要求
根据提示，在右侧编辑器补充代码，用函数实现，函数原型为：int CountDigit(int number,int digit)，main函数已隐藏

测试说明
平台会对你编写的代码进行测试：

测试输入：1222 2
预期输出：
3
输入 0 0
输出 1
*/

#include <iostream>

using namespace std;

int CountDigit(int number, int digit) {
    if(number == 0 && digit == 0) {
        return 1;
    }
    int count = 0;
    while(number > 0) {
        int current_digit = number % 10;
        if(current_digit == digit) {
            count++;
        }
        number /= 10;
    }
    return count;
}
int main() {
    int number, digit;
    cin >> number >> digit;
    cout << CountDigit(number, digit) << endl;
    return 0;
}