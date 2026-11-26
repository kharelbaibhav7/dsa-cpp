// Find character lowercase or uppercase

#include <iostream>
using namespace std;

int main()
{
    char ch;
    cout << "Enter char: ";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z')
    {
        cout << "Lowercase\n";
    }
    else
    {
        cout << "Uppercase\n";
    }
}

// Alternatively

/*
int main()
{
    char inp;
    cout << "Enter letter" << endl;
    cin >> inp;
    int value = inp;

    if (value > 96 && value < 123)
    {
        cout << "The character is lowercase \n";
    }
    else if (value > 64 && value < 91)
    {
        cout << "The character is uppercase \n";
    } else{
        cout << "Other" << endl;
    }
    return 0;
}
*/


/* 
When we try to compare char with int, it converts char to int automatically (Implicit type conversion)
*/
