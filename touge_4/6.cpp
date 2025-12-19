/*
任务描述
本关任务：两个整数 n,m 的最大公约数是能整除 n,m 的最大的整数，记为 gcd(n,m)。
欧几里得算法给出了求最大公约数的一种快速的方法，它可以简单描述为
    gcd(n,m) = gcd(m,n%m)
    gcd(n,0) = n
请基于以上公式求最大公约数。

编程要求
根据提示，在右侧编辑器补充代码，输入两个正整数n,m(1<=n,m<=10^9),中间用空格分隔。输出它们的最大公约数。

测试说明
平台会对你编写的代码进行测试：

测试输入：21 15
预期输出：
3
*/

#include<iostream>
using namespace std;

int gcd(int n,int m) {
    if(m == 0) {
        return n;
    }
    return gcd(m,n%m);
}

int main() {
    int n,m;
    cin >> n >> m;
    cout << gcd(n,m) << endl;
    return 0;
}