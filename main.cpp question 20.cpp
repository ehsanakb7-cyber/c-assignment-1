#include <iostream>
using namespace std;
int main() {

int num ;
cin >> num;
int d1 = num / 1000;
int d2 = (num / 100) % 10;
int d3 = (num / 10) % 10;
int d4 = num % 10;
cout << "Digit1 =" << d1 << ",Digit2=" << d2 << ",Digit3=" << d3 << ",Digit= " << d4 << endl;

return 0;


















}
