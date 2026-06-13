#include <iostream>

using namespace std;

int main()
{

    int a, b, c;
    int result;


    cout << "Enter three numbers:" ;
    cin >> a >> b >> c;
    result = (a % b) + (b % c);
    cout << "esult = " << result << endl;
    return 0;
}
