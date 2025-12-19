/*本关任务：定义 f(n) 为 n 在十进制下的数位和。例如 f(123)=1+2+3=6, f(2048)=2+0+4+8=14。
定义 f(1,n) = f(n)，f(2,n)=f(f(1,n))，f(k,n) = f(f(k-1,n)) (k>=2)。给定 n，求 f(10,n)。

编程要求
根据提示，在右侧编辑器补充代码，输入一个正整数 n(1<=n<=10^9)。输出f(10,n)。

测试说明
平台会对你编写的代码进行测试：

测试输入：55
预期输出：
1
*/
#include<iostream>

using namespace std;

int digit_sum(int n) {
    int sum = 0;
    while(n > 0) {
        sum += (n % 10);
        n /= 10;
    }
    return sum;
}

int f(int k,int n){
    if( k == 1) {
        return digit_sum(n);
    }
    return f(k-1,digit_sum(n));
}

int main() {

    int n;
    cin >> n;

    cout << f(10,n) << endl;
    return 0;
}
