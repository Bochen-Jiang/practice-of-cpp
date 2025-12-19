


#include <iostream>
using namespace std;

int main() {
    char c;
    cin >> c;
    if(c >= 'a' && c <= 'z') {
        c = c + ('A' - 'a');
        cout << c << endl;
    }
    else if(c >= 'A' && c <= 'Z') {
        c = c - ('A' - 'a');
        cout << c << endl;
    }
    else {
        cout << c << endl;
    }
    return 0;
}