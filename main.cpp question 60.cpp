#include <iostream>

using namespace std;

int main()
{
 double a, b, c;

 cout << "Enter three numbers:";
 cin >> a >> b >> c;
 double average = (a + b + c) / 3;
 cout << "average = " << average << endl;

 if (average > 50) {

    cout << "above average" << endl;


 } else {

 cout << "below average" << endl;

 }


return 0;

}
