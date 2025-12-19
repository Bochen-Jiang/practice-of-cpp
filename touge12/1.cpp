/*本关任务：设计一个hh:mm:ss格式的时钟类，支持时间的初始化和计算两个时间的差值(后者减前者的绝对值)。
类需包含的成员函数：
1.构造函数，进行对象的初始化（可以考虑使用初始化列表）；记得加上默认构造函数。
2.计算差值的函数。

编程要求
根据提示，在右侧编辑器补充代码，完成时钟类的定义。用户输入两个时间（24小时制），计算其差值（两个时间不保证先后顺序）

测试说明
平台会对你编写的代码进行测试：

测试输入：
10:30:25
14:20:34

预期输出：
03:50:09

 */

#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

class Clock{
private:
  int hour;
  int minute;
  int second;
public:
  Clock() : hour(0), minute(0),second(0) {}
  Clock(int h,int m,int s) :hour(h),minute(m),second(s) {}

  int totalSecond() const{
    return (hour * 3600 + minute *60 + second);
  }

  void printDifference(const Clock &other) {
    int time1 = this->totalSecond();
    int time2 = other.totalSecond();

    int diff = abs(time1 - time2);

    int h = diff/3600;
    int m = (diff - 3600 * h)/60;
    int s = diff - 3600 * h - 60 * m;

    cout << setfill('0') << setw(2) << h << ":" << setfill('0') << setw(2) << m << ":" << setfill('0') << setw(2) << s << endl;
  }
};

int main() {
  int h, m, s;
  char colon;

  if(cin >> h >> colon >> m >> colon >> s) {
    Clock c1(h,m,s);

    cin >> h >> colon >> m >> colon >> s;
    Clock c2(h, m, s);

    c1.printDifference(c2);

  }
  return 0;
}
