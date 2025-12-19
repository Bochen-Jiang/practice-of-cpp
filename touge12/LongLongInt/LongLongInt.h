#include<iostream>
#include<cstring>
#include<algorithm>

using namespace std;

class LongLongInt {
 private:
  char *digit;
  int len;

 public:
  LongLongInt();
  LongLongInt(const char* s) ;

  LongLongInt(const &other) ;

  ~LongLongInt();

  LongLongInt add(const LongLongInt &other);

  void display();
};
