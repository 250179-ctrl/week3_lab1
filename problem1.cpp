#include <iostream>
using namespace std;
int main() {
    int intNumber = 25;
    float floatNumber =3.14f;
    double doubleNumber = 3.1415;
    bool boolean = true;
    char charname = 'A';
    cout << "Value of integer is " << intNumber << ". Size is " << sizeof(intNumber) << endl;
    cout << "Value of float is " << floatNumber << ". Size is " << sizeof(floatNumber) << endl;
    cout << "Value of double is " << doubleNumber << ". Size is " << sizeof(doubleNumber) << endl;
    cout << "Value of boolean is " << boolean << ". Size is " << sizeof(boolean) << endl;
    cout << "Value of char is " << charname << ". Size is " << sizeof(charname) << endl;

    return 0;
}