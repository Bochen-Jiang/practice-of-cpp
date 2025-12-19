/*本关任务：找出输入的n个[0,n]范围内的不同整数缺少了哪一个

编程要求
根据提示，在右侧编辑器补充代码，输入n，然后输入n个[0,n]之间的不同整数，找出[0,n]中哪个数没有输入，将其输出

测试说明
平台会对你编写的代码进行测试：

测试输入：3 0 1 3
预期输出：
2
*/
#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<bool> present(n + 1, false);
    for(int i = 0; i < n; i++) {
        int num;
        cin >> num;
        present[num] = true;
    }
    for(int i = 0; i <= n; i++) {
        if(!present[i]) {
            cout << i << endl;
            break;
        }
    }
    return 0;
}