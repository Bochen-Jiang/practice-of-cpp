#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    // 非法情况
    if (a < 0 || b < 0 || ((a > 11 || b > 11) && abs(a - b) > 2) || (a > 11 && b > 11)) {
        cout << "Illegal" << endl;
        return 0;
    }

    // A胜
    if (a >= 11 && a - b >= 2 && b < 11) {
        cout << "A win" << endl;
    }
    // B胜
    else if (b >= 11 && b - a >= 2 && a < 11) {
        cout << "B win" << endl;
    }
    // 比赛进行中
    else if (a < 11 && b < 11) {
        cout << "In progress" << endl;
    }
    // 其它非法情况
    else {
        cout << "Illegal" << endl;
    }
    return 0;
}