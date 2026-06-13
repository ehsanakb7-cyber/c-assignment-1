#include <iostream>
#include <iomanip>
using namespace std;
int main(){

float f= 1.0f /3.0f;


double d= 1.0 / 3.0;

cout << fixed << setprecision (8);
cout << "float:" << f << endl;

cout << fixed << setprecision (16);
cout << "double:" << d << endl;

return 0;





}
