/*本关任务：输入一个字符串（少于80个字符），把字符串中所有的数字字符转换为整数，
去掉其他字符。

编程要求
根据提示，在右侧编辑器补充代码，输入一个字符串（少于80个字符），
输出转换后的整数值的2倍（不考虑负值，不会超过int的范围）

测试说明
平台会对你编写的代码进行测试：

测试输入：pro56gr am93 m4in g
预期输出：
113868
输出说明：56934*2=113868*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string str;
    getline(cin, str);
    int result = 0;
    for(char c : str) {
        if(c >= '0' && c <= '9') {
            result = result * 10 + (c - '0');
        }
    }
    cout << result * 2 << endl;
    return 0;
}