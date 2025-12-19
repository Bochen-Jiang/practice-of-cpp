/*
本关任务：设计程序，用户输入一个正整数的四则运算表达式，输出相应的结果

编程要求
根据提示，在右侧编辑器补充代码，
用户输入一个正整数的四则运算表达式
（每个表达式只有一个运算符，且无需检查表达式合法性）
，输出相应的结果（在int的表示范围内），如输入23+54，则输出77，
如果是整数除法，只需输出商即可，不用求余数

测试说明
平台会对你编写的代码进行测试：

测试输入：23+54
预期输出：
23+54=77*/

#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;
    cin >> a >> op >> b;
    int result;
    switch(op) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
        case '/':
            result = a / b;
            break;
    }
    cout << a << op << b << "=" << result << endl;
    return 0;
}