#include <iostream>
#include <string>
using namespace std;

int main (){

const string correct_username = "admin";
const string correct_password = "1234";

string username , password;

cout << "Enter username:";
cin >> username;

cout << "Enter password:";
cin >> password;

if (username == correct_username && password == correct_password) {
    cout << "login successful" << endl;

} else {

   cout << "login unsuccessful" << endl;

}







 return 0;


}

