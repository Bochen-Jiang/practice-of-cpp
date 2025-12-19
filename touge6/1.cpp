/*任务描述
本关任务：输入一个正整数 n（n<100），然后再输入 n 个整数，使用冒泡排序将它们从大到小排序后输出。

编程要求
根据提示，在右侧编辑器补充代码，用户输入一个正整数n，然后再输入n个整数，将它们从大到小排序后输出。

测试说明
平台会对你编写的代码进行测试：

测试输入：5 88 55 77 44 99
预期输出：
99 88 77 55 44
*/
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    for(int i = 0; i < n -1; ++i) {
        for(int j = 0; j < n - i - 1; ++j) {
            if(arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    for(int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    return 0;
}