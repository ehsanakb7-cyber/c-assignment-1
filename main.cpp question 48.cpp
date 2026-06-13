#include <iostream>
using  namespace std;
int main (){

int a=10 , b=5 , c= 2;
int without_parentheses = a / b * c;
int with_parentheses = a / (b *c );

cout << "without parentheses: a / b * c =" << without_parentheses << endl;
cout << " with parentheses: a / (b * c) = " << with_parentheses << endl;



return 0;


}
