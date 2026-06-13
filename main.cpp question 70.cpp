#include <iostream>

using namespace std;

int main()
{

 int num1, num2, num3, num4;
 double average;

 cout << "Enter four number:";
 cin >> num1 >> num2 >> num3 >> num4;
 average = (num1 + num2 + num3 + num4) / 4.0;
 cout << "average = " << average;

 if (average > 60 ) {

    cout << ", above 60 ";



 } else {



    cout << " , below 60";


 }


  return 0;


}
















