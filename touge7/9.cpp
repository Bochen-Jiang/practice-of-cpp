/*本关任务：编写一个用递归法计算两个数的最大公约数的程序。

利用最大公约数的性质计算。对正整数a和b，当a>b时，若a中含有与b相同的公约数，
则a中去掉b后剩余的部分a-b中也应含有与b相同的公约数，对a-b和b计算公约数就相当于对a和b计算公约数。
反复使用最大公约数的上述性质，直到a和b相等为止，这时，a或b就是它们的最大公约数。这三条性质，也可以表示为： 
性质1 如果a>b，则a和b与a-b和b的最大公约数相同，即Gcd(a, b) = Gcd(a-b, b)
性质2 如果b>a，则a和b与a和b-a的最大公约数相同，即Gcd(a, b) = Gcd(a, b-a)
性质3 如果a=b，则a和b的最大公约数与a值和b值相同，即Gcd(a, b) = a = b

编程要求
根据提示，在右侧编辑器补充代码，完成递归函数int Gcd(int a,int b)，a和b是合法的正整数

测试说明
平台会对你编写的代码进行测试：

测试输入：16 24
预期输出：
8*/

#include <iostream>
using namespace std;

int Gcd(int a, int b) {
    if(a == b) {
        return a;
    }
    else if(a > b) {
        return Gcd(a - b, b);
    }
    else {
        return Gcd(a, b - a);
    }
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << Gcd(a, b) << endl;
    return 0;
}