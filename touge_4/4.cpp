/*任务描述
本关任务：从键盘任意输入一个数n （1000 <= n <= 1000000），编程计算并输出n的所有约数中最大的一个三位数（即最大的三位约数）。如果n小于1000或者大于1000000，则输出“Input error!”。如果没有三位数的约数，则输出“Not found!”。

编程要求
根据提示，在右侧编辑器补充代码，输入整数n，输出n的所有约数中最大的一个三位数（即最大的三位约数）。如果n小于1000或者大于1000000，则输出“Input error!”。如果没有三位数的约数，则输出“Not found!”。

测试说明
平台会对你编写的代码进行测试：

测试输入：1000
预期输出：
500
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if(n < 1000 || n > 1000000) {
        cout << "Input error!" << endl;
    }
    else{
        int maxThreeDigitDivisor = -1;
        for(int i = 1; i <= n; i++) {
            if(n % i == 0 && i >= 100 && i < 1000) {
                maxThreeDigitDivisor = i;
            }
        }
        if(maxThreeDigitDivisor == -1) {
            cout << "Not found!" << endl;
        } else {
            cout << maxThreeDigitDivisor << endl;
        }
    }
    return 0;
}