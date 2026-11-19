#include <iostream>
using namespace std;
int main()
{
    // int for integer
    int integer = 60;
    cout << integer << endl;
    cout << sizeof(integer) << endl;

    // char is used to hold a single character
    char a = '='; // double quote cannot be used
    char b = 'A';
    cout << a << endl;
    cout << b << endl;
    cout << sizeof(a) << endl; // 1 byte = 8 bit

    // float data type is used to hold decimal values
    float PI = 3.14f; // we can also use capital F
    cout << PI << endl;
    float c = 9.89;             // if we do not write f, it receves data as double
    cout << c << endl;          // you can hover over d to check
    cout << sizeof(PI) << endl; // 4 byte = 32 bit

    // Boolean data type is used to state true or false
    bool isSafe = true;             // true:1 and false:0
    cout << isSafe << endl;         // prints 1
    cout << sizeof(isSafe) << endl; // 1 byte

    // double variable is a data type used to store floating-point numbers with double precision [size twice float]
    double price = 100.99;
    cout << price << endl;
    cout << sizeof(price) << endl; // 8 bytes
}

/*
Notes:
    to store characters like A, B.... ascii value is used which is stored automatically.
    ASCII: American Standard Code for Information Interchange - number for every character e.g: A=65, B=67, a=97, b=98...
    In programming, when we declare variable that does not need change, we use capital letters, like PI
 */