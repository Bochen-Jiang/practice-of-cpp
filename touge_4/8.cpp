/*
本关任务：利用循环结构求解斐波那契数列的第 n 项。
斐波那契数列满足 f 
0
​
 =0, f 
1
​
 =1, f 
n
​
 =f 
n−1
​
 +f 
n−2
​
 。

编程要求
根据提示，在右侧编辑器补充代码，输入一个正整数n（1<=n<=40），输出f 
n
​
 的值

测试说明
平台会对你编写的代码进行测试：

测试输入：3
预期输出：
2
*/


#include<iostream>
using namespace std;

int f(int n) {
    if( n == 0) {
        return 0;
    }
    if( n == 1) {
        return 1;
    }
    return f(n-1)+f(n-2);
}

int main() {
    int n;
    cin >> n;
    cout << f(n);
    return 0;
}