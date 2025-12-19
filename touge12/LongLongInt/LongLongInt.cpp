#include"LongLongInt.h"


LongLongInt::LongLongInt(){
  len = 0;
  digits = NULL;
}

LongLongInt::LongLongInt(const LongLongInt &other) {
  len = other.len;
  if(len > 0) {
    digits = new char[len];
    for(int i = 0; i < len; i++) {
      digits[i] = other.digits[i];
    }
  }
  else {digits = NULL;}
}

LongLongInt LongLongInt::add(const LongLongInt& other) {
    int maxLen = max(len, other.len) + 1;

    char* tempRes = new char[maxLen];

    int carry = 0;
    int currentLen = 0;

    for (int i = 0; i < maxLen - 1 || carry; ++i) {

        int d1 = (i < len) ? digits[i] : 0;
        int d2 = (i < other.len) ? other.digits[i] : 0;

        int sum = d1 + d2 + carry;

        tempRes[currentLen++] = sum % 10;
	carry = sum / 10;
    }

    char* strRes = new char[currentLen + 1];
    for (int i = 0; i < currentLen; ++i) {
     strRes[i] = tempRes[currentLen - 1 - i] + '0';
    }
    strRes[currentLen] = '\0';
    LongLongInt result(strRes);
    delete[] tempRes;
    delete[] strRes;

    return result;
}
void LongLongInt::display() {

    for (int i = len - 1; i >= 0; --i) {
        cout << (int)digits[i];
    }
    cout << endl;
}LongLongInt LongLongInt::add(const LongLongInt &other) {
  int max
}
