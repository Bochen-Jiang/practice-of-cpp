/*
本关任务：输入一个字符串（少于80个字符）
，去掉重复的字符后，按照字符的ASCII码值从大到小输出。

编程要求
根据提示，在右侧编辑器补充代码，用户输入一个字符串（少于80个字符）
，去掉重复的字符后，按照字符的ASCII码值从大到小输出。

测试说明
平台会对你编写的代码进行测试：

测试输入：ya7bb2tizx4m55n9q2
预期输出：
zyxtqnmiba97542

要求不要使用太多的库，需要很基础的代码实现
*/
#include <iostream>
#include <iostream>
using namespace std;

int main() {
    char str[81];
    cin >> str;

    char temp[81];  
    int count = 0;  
    
    for (int i = 0; str[i] != '\0'; i++) {
        bool found = false;
        
        for (int j = 0; j < count; j++) {
            if (temp[j] == str[i]) {
                found = true;
                break;
            }
        }
        

        if (!found) {
            temp[count] = str[i];
            count++;
        }
    }
    
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (temp[j] < temp[j + 1]) {

                char swap = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = swap;
            }
        }
    }
    
    for (int i = 0; i < count; i++) {
        cout << temp[i];
    }
    cout << endl;
    
    return 0;
}

