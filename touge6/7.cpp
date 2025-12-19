/*任务描述
本关任务：编写一个程序，从键盘上输入一篇英文文章，
统计出其中的英文字母（不区分大小写）、数字和其他非空白字符的个数。

编程要求
根据提示，在右侧编辑器补充代码，用户首先输入英文文章的行数n
（1≤n≤10），接着依次输入n行内容（每行少于80个字符）。
要求统计出其中的英文字母（不区分大小写）、数字和其它非空白字符的个数。

提示：可以使用二维数组。

测试说明
平台会对你编写的代码进行测试：

测试输入：
6
We focus on essay generation, which is a challenging 
task that generates a paragraph-level text 
with multiple topics. Progress towards understanding 
different topics and expressing diversity in this 
task requires more powerful generators and richer 
training and evaluation resources.

预期输出：
英文字母：241
数字：0
其他字符：4*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.get(); 

    int letterCount = 0;
    int digitCount = 0;
    int otherCount = 0;

    for (int i = 0; i < n; ++i) {
        char line[81];
        cin.getline(line, 81);

        for (int j = 0; line[j] != '\0'; ++j) {
            char c = line[j];
            if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
                letterCount++;
            } else if (c >= '0' && c <= '9') {
                digitCount++;
            } else if (c != ' ') {
                otherCount++;
            }
        }
    }

    cout << "英文字母：" << letterCount << endl;
    cout << "数字：" << digitCount << endl;
    cout << "其他字符：" << otherCount << endl;

    return 0;
}