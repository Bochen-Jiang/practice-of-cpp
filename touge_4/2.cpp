/*本关任务：读入一系列整数，统计正整数和负整数的个数，读入0表示结束

编程要求
根据提示，在右侧编辑器补充代码，用户输入入一系列整数，输入0表示结束，统计正整数和负整数的个数并输出

测试说明
平台会对你编写的代码进行测试：

测试输入：1 2 3 -1 -2 0
预期输出：
3 2
*/

#include<iostream>
using namespace std;

int main() {
    int num;
    int positivenum = 0;
    int negativenum = 0;
    while(true) {
        cin >> num;
        if(num == 0) {
            break;
        }
        else if(num > 0) {
            positivenum++;
        }
        else {
            negativenum++;
        }
    }
    cout << positivenum << " " << negativenum << endl;
    return 0;
 }