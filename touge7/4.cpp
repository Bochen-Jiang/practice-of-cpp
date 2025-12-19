/*任务描述
本关任务：从键盘任意输入一个数n（1000<=n<=1000000），
编程计算并输出n的所有约数中最大的一个三位数（即最大的三位约数）
\。如果n小于1000或者大于1000000，则输出“Input error!”。如果没有三位数的约数，则输出“Not found!”。

编程要求
根据提示，在右侧编辑器补充代码，完成函数int Func(int n)；
函数功能为计算n的所有约数中最大的三位数，如果没有三位数的约数，则返回-1

测试说明
平台会对你编写的代码进行测试：

测试输入：555555
预期输出：
777

开始你的任务吧，祝你成功！*/

#include <iostream>
using namespace std;

int Func(int n) {
    if(n < 1000 || n > 1000000) {
        return -2; 
    }
    for(int i = 999; i >= 100; --i) {
        if(n % i == 0) {
            return i; 
        }
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    int result = Func(n);
    if(result == -2) {
        cout << "Input error!" << endl;
    } else if(result == -1) {
        cout << "Not found!" << endl;
    } else {
        cout << result << endl;
    }
    return 0;
}