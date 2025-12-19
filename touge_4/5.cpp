/*本关任务：输入两个正整数a和n，求a+aa+aaa+….+aa…aa（n个a）之和

编程要求
根据提示，在右侧编辑器补充代码，输入整数a(0<=a<=9)和n(n>0)，输出a+aa+aaa+….+aa…aa（n个a）之和

测试说明
平台会对你编写的代码进行测试：

测试输入：1 4
预期输出：
1234
输出说明：1+11+111+1111=1234
*/

#include<iostream>
using namespace std;

int main() {
    int a, n;
    cin >> a >> n;
    if((a < 0 || a > 9) || n <= 0){
        cout << "Error!" <<endl;
    }
    else{
        int sum = 0, temp = 0;
        for(int i = 1; i <= n; i++) {
            temp = temp * 10 + a;
            sum += temp;
        }
        cout << sum << endl;
    }
    return 0;
}