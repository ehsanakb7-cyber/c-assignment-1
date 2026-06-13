#include <iostream>

using namespace std;

int main()
{

    int num;
    cout << "Enter a number: ";
    cin>> num;
    for (int i = 2; i <= 10; i +=2) {



     cout << num << "x" << i << "=" << num * i << endl;



    }

   return 0;

}
