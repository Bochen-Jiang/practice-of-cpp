/*本关任务：编写函数实现字符串函数strstr的功能

编程要求
根据提示，在右侧编辑器补充代码，用户输入两个字符串a, b，输出b在a中第一次出现的下标，如果未出现则输出-1.

测试说明
平台会对你编写的代码进行测试：

测试输入：
onlinejudge
line
预期输出：
2
开始*/

#include <iostream>
#include <cstring>
using namespace std;

int mystrstr(const char a[], const char b[]) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    for (int i = 0; i <= lenA - lenB; ++i) {
        int j;
        for (j = 0; j < lenB; ++j) {
            if (a[i + j] != b[j]) {
                break;
            }
        }
        if (j == lenB) {
            return i; // Found match at index i
        }
    }
    return -1; // No match found
}

int main() {
    char a[100], b[100];
    cin >> a >> b;
    int index = mystrstr(a, b);
    cout << index << endl;
    return 0;
}