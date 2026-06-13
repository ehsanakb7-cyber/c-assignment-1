#include <iostream>
using namespace std;
int main(){
int num;
cout << "Enter a four-digit number:";
cin >> num;

if (num< 1000 || num > 9999){

    cout << " please enter a valid four-digit number (1000-9999." << endl;
    return 1;

}




int d1 = num / 1000;
int d2 = (num /100) % 10;
int d3 = (num / 10 ) % 10;
int d4 = num % 10;

int reversed = d4 * 1000 + d3 *100 +  d2 * 10 + d1;
cout << "reversed =" << reversed << endl;

return 0;
}




















