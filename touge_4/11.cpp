/*
本关任务：目前的纸币系统包含5种纸币，为1元、5元、16元、23元和33元
，输入要购买物品的价格n为1～99元的整数，
则购买该价格的物品最少需要几张纸币呢？分别给出穷举法和贪心算法的结果（结果可能会不同）

编程要求
根据提示，在右侧编辑器补充代码，用户输入物品价格n，计算并输出2个结果，分别代表穷举法的结果和贪心法的结果

测试说明
平台会对你编写的代码进行测试：

测试输入：4
预期输出：
4 4

*/

#include <iostream>
#include <algorithm>
using namespace std;

int coins[] = {1, 5, 16, 23, 33};

int main() {
    int n;
    cin >> n;
    int dp[100] = {0}; // dp[i]表示金额i最少需要多少张纸币
    for (int i = 1; i <= n; i++) {
        dp[i] = 1000; // 初始化为一个很大的数
        for (int j = 0; j < 5; j++) {
            if (i - coins[j] >= 0) {
                dp[i] = min(dp[i], dp[i - coins[j]] + 1);
            }
        }
    }
    // 贪心法
    int count = 0, m = n;
    for (int i = 4; i >= 0; i--) {
        while (m >= coins[i]) {
            m -= coins[i];
            count++;
        }
    }
    cout << dp[n] << " " << count << endl;
    return 0;
}
