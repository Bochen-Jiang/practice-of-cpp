#include <iostream>
using namespace std;

int main() {
    char c;
    cin >> c;
    int t_in,t_out;
    int money = 0;

    if(c == 'c'){
        if(t_out - t_in <=3)
            money = 5*(t_out - t_in);
        else {
            money = 5*3 + 10*(t_out - t_in - 3);
        }
    }
    else if(c == 'b') {
        if(t_out - t_in <= 2) {
           money = 10*(t_out - t_in);
        }
        else {
            money = 10*2 + 15*(t_out - t_in - 2);
        }
    }
    else if(c == 't') {
        if(t_out - t_in <= 1) {
            money = 10*(t_out - t_in);
        }
        else {
            money = 10 + 15*(t_out - t_in - 1);
        }
    }
    cout << money << endl;
    return 0;

}