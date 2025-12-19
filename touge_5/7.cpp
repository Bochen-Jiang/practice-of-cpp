/*本关任务：有n盏灯，编号为1~n。第1个人把所有灯打开，
第2个人按下所有编号为2的倍数的开关（这些灯将被关掉），
第3个人按下所有编号为3的倍数的开关（其中关掉的灯将被打开，开着的灯将被关闭），
依次类推。一共有k个人，问最后有哪些灯开着？

编程要求
根据提示，在右侧编辑器补充代码，输入正整数n和k（k≤n≤1000），从小到大输出开着的灯的编号。

测试说明
平台会对你编写的代码进行测试：

测试输入：7 3
预期输出：
1 5 6 7

*/

#include<iostream>
#include<vector>

using namespace std;

int main() {
    int n,k;
    cin >> n >> k;

    
    vector<bool> lights(n + 1, false);

    for(int i = 1; i <= k; i++) {
        for(int j = i; j <= n; j+=i){
            lights[j] = !lights[j];
        }
    }
    vector<int> result;
    for(int num = 1; num <= n; num++){ 
        if(lights[num]){
            result.push_back(num);
        }
    }

    for(int i = 0; i < result.size(); i++) {
        if(i > 0){
            cout << " ";
        }
        cout << result[i];
    }
    cout << endl;

    return 0;
}

