#include <iostream>
#include "time_span.h"
#include "vending_bank.h"
using namespace std;

bool CheckValues(const TimeSpan& t, int h, int m, int s) {
return t.hours() == h && t.minutes() == m && t.seconds() == s;
}

int main() {
cout << "=== Testing TimeSpan ===" << endl;
TimeSpan t1(1, 2, 3);
if (!CheckValues(t1, 1, 2, 3))
cout << "Constructor (h,m,s) failed" << endl;
TimeSpan t2(90);
if (!CheckValues(t2, 0, 1, 30))
cout << "Constructor (seconds) normalization failed" << endl;
TimeSpan t3(7, -3);
if (!CheckValues(t3, 0, 6, 57))
cout << "Constructor (minutes, seconds) failed" << endl;
TimeSpan t4(1.5, 4, -10);
if (!CheckValues(t4, 1, 33, 50))
cout << "Rounding or normalization failed" << endl;
TimeSpan sum = t1 + t2;
if (!CheckValues(sum, 1, 3, 33))
cout << "operator+ failed" << endl;
TimeSpan diff = t1 - t2;
if (!CheckValues(diff, 0, 0, -27))
cout << "operator- failed" << endl;
TimeSpan neg = -t1;
if (!CheckValues(neg, -1, -2, -3))
cout << "unary operator- failed" << endl;
TimeSpan assign(0);
assign += t1;
if (!CheckValues(assign, 1, 2, 3))
cout << "operator+= failed" << endl;
assign -= t2;
if (!CheckValues(assign, 1, 0, 33))
cout << "operator-= failed" << endl;
if (!(t1 == TimeSpan(1, 2, 3)))
cout << "operator== failed" << endl;
if (t1 != TimeSpan(1, 2, 3))
cout << "operator!= failed" << endl;
cout << "TimeSpan output check:" << endl;
cout << t1 << endl;

cout << "\n=== Testing VendingBank ===" << endl;

VendingBank bank(42);
if (bank.id() != 42)
cout << "VendingBank id failed" << endl;

bank.insert_coin(100);
bank.insert_coin(25);
if (bank.balance() != 125)
cout << "insert_coin failed" << endl;

if (!bank.vend_item(75))
cout << "vend_item should succeed" << endl;

if (bank.balance() != 50)
cout << "vend_item balance incorrect" << endl;

if (bank.vend_item(100))
cout << "vend_item should fail" << endl;
cout << "\nProgram 1 tests completed." << endl;
return 0;
}