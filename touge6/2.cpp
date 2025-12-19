/*本关任务：输入一个字符串（少于80个字符），统计并输出其中元音字母（AEIOUaeiou）的个数
（不区分大小写）。

编程要求
根据提示，在右侧编辑器补充代码，用户输入一个字符串（少于80个字符）
，统计并输出其中元音字母（AEIOUaeiou）的个数

测试说明
平台会对你编写的代码进行测试：

测试输入：I have an apple
预期输出：
6
*/

#include<iostream>
#include<string>
using namespace std;

int main() {
    string str;
    getline(cin, str);
    int count = 0;
    for(char c : str) {
        if(c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
           c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}