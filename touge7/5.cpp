#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// find max and min for integer array
void maxmin(int a[], int n) {
    if (n <= 0) return;
    int maxv = a[0];
    int minv = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxv) maxv = a[i];
        if (a[i] < minv) minv = a[i];
    }
    cout << maxv << " " << minv << endl;
}
// find max and min for double array
void maxmin(double a[], int n) {
    if (n <= 0) return;
    double maxv = a[0];
    double minv = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxv) maxv = a[i];
        if (a[i] < minv) minv = a[i];
    }
    cout << fixed << setprecision(2) << maxv << " " << fixed <<
            setprecision(2) << minv << endl;
}

int main()
{
    int m, n;
    int arr_int[10000];
    double arr_double[10000];
    
    // 输入m和整型数组
    cin >> m;
    for(int i = 0; i < m; i++)
        cin >> arr_int[i];
    
    // 输入n和浮点型 数组
    cin >> n;
    for(int i = 0; i < n; i++)
        cin >> arr_double[i];
    // 输出结果
    maxmin(arr_int, m);
    maxmin(arr_double, n);
    return 0;
}
