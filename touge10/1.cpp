
/*本关任务：编写程序模拟一个用于时间的电子时钟。该时钟以时、分和秒的形式记录时间（以结构体来定义）。编写3个函数：

setTime 函数用于设置时钟的时间，
increase 函数模拟时间过去了1秒，
showTime 显示当前时间，显示格式为HH:MM:SS。
注意时钟为24小时制。time为关键字，不要定义为变量名

提示： #include <iomanip>后可以使用setw()和setfill()来对输出格式进行控制。例如: cout << setw(2) << setfill('0') << x

setw(2)：设置字段宽度为2
setfill('0')：用 '0' 填充左侧不足位
编程要求
根据提示，在右侧编辑器补充代码。用户会输入六个整型数，分别代表第一次输入的时、分、秒和第二次输入的时、分、秒。输出每次输入的时间以及增加一秒后的时间

测试说明
平台会对你编写的代码进行测试：

测试输入：12 48 56 13 2 16
预期输出：
12:48:56
12:48:57
13:02:16
13:02:17

*/

#include <iostream>
#include <iomanip>

using namespace std;

struct Clock{
    int hr;
    int min;
    int sec;
};

int setTime(Clock& clock,int h,int m,int s) {
    clock.hr = h;
    clock.min = m;
    clock.sec = s;
}

int increase(Clock& clock ){

    clock.sec++;

    if(clock.sec >= 60) {
	clock.sec = 0;
	clock.min++;


    if(clock.min >= 60) {
	clock.min = 0;
	clock.hr++;

    if(clock.hr >= 24) {
	clock.hr = 0;
    }
    }
    }

}

int showTime(Clock& clock){

    cout << setw(2) << setfill('0') << clock.hr << ":"
              << setw(2) << setfill('0') << clock.min << ":"
              << setw(2) << setfill('0') << clock.sec << endl;
}

int main() {
    Clock myClock;
    int h1,m1,s1,h2,m2,s2;

    if(!(cin << h1 << m1 << s1 << h2 << m2 << s2)) {
	return 0;
    }
    setTime(myClock, h1, m1, s1);
    showTime(myClock);
    increase(myClock);
    showTime(myClock);

    setTime(myClock, h2, m2, s2);
    showTime(myClock);
    increase(myClock);
    showTime(myClock);
}
