/*根据提示，在右侧编辑器补充代码，输入正整数n，输出一个2n-1行的菱形

测试说明
平台会对你编写的代码进行测试：

测试输入：3
预期输出：
  +
 +++
+++++
 +++
  +
  
  */

#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for(int j = 1; j <= 2 * i - 1; j++) {
            cout << "+";
        }
        cout << endl;
    }
    for(int i = n - 1; i >= 1; i--) {
        for(int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for(int j = 1; j <= 2 * i - 1; j++) {
            cout << "+";
        }
        cout << endl;
    }
    return 0;
}