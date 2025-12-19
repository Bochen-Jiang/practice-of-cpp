/*
任务描述
本关任务：编写一个能求出正整数n所有不同因子的程序

编程要求
根据提示，在右侧编辑器补充代码，输入正整数n，输出其所有不同因子

测试说明
平台会对你编写的代码进行测试：

测试输入：6
预期输出：
1 2 3 6*/

#include<iostream>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            cout << i << " ";
        }
    }
    return 0;
}