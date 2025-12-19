/*本关任务：编写一个能找到第二大数的程序

编程要求
根据提示，在右侧编辑器补充代码，首先输入n，表示后面将输入n个数，然后输入n个整数，输出其中第二大的数

测试说明
平台会对你编写的代码进行测试：

测试输入：5 0 8 3 8 6
预期输出：
8
好吧现在看来这个第二大数是是指从大到小排列后位置是第二的数，而不是不同的第二大数
*/
#include<iostream>
#include<limits.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int firstMax = INT_MIN;
    int secondMax = INT_MIN;
    for(int i = 0; i < n; i++) {
        int num;
        cin >> num;
        if(num >= firstMax) {
            secondMax = firstMax;
            firstMax = num;
        }
        else if(num > secondMax) {
            secondMax = num;
        }
    }
    cout << secondMax << endl;
    return 0;
}