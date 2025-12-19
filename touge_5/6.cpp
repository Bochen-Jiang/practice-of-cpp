/*
本关任务：编写一个能删除数组中重复数据的程序

编程要求
根据提示，在右侧编辑器补充代码，用户输入一组数据（不超过1000个），
删除掉其中的重复数据，输出数组中剩余元素个数（假设为n个）,并按照原顺序输出所有数字的首次出现。

测试说明
平台会对你编写的代码进行测试：

测试输入：1 2 3 2 1
预期输出：
3 1 2 3

*/

#include<iostream>
#include<vector>

using namespace std;

int main() {
    vector<int> nums;
    int num;
    while(cin >> num) {
        nums.push_back(num);
    }

    vector<int> result;

    for(int i=0; i < nums.size(); i++) {
        bool is_appeared = false;
        for(int j = 0; j < result.size(); j++) {
            if(nums[i] == result[j]) {
                is_appeared = true;
                break;
                 }
            }
            if(!is_appeared) {
            result.push_back(nums[i]);
            }
        }
        cout << result.size() << " ";
        for(int i = 0; i < result.size() ; i++) {
            cout << result[i] << " ";
         }
    cout << endl;
    return 0;
}