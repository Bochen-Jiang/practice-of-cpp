#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;
    double r = 1.0;
    int h = 10;
    // 四个圆心坐标
    double cx[4] = {2, -2, -2, 2};
    double cy[4] = {2, 2, -2, -2};
    bool inTower = false;
    for (int i = 0; i < 4; i++) {
        if (pow(x - cx[i], 2) + pow(y - cy[i], 2) <= r * r) {
            inTower = true;
            break;
        }
    }
    cout << (inTower ? h : 0) << endl;
    return 0;
}