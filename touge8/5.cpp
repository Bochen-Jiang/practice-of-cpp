
/*本关任务：利用快速幂算法实现函数long long quickPow(int n, int k), 计算原理如下，其中int(x)表示不超过x的最大整数：

 当k为偶数时, n 
 k
// //  =(n 
// // k/2
// //  ) 
// // 2
 

当k为奇数时, n 
k
 =n(n 
int(k/2)
 ) 
2
 

编程要求
根据提示，在右侧编辑器补充代码，输入非负整数n和k，输出n的k次方

测试说明
平台会对你编写的代码进行测试：

测试输入：2 3
预期输出：
8
*/
#include <iostream>
using namespace std;

long long quickPow(int n, int k) {
    long long result = 1;
    long long base = n;
    
    while (k > 0) {
        if (k % 2 == 1) { 
            result *= base;
        }
        base *= base;  
        k /= 2;        }
    
    return result;
}

int main() {
    int n, k;
    cin >> n >> k;
    cout << quickPow(n, k) << endl;
    return 0;
}