#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 10;
    if (a == b)
    {
        cout << "Both numbers are equal" << endl;
    }
    else
    {
        cout << "The numbers are not equal" << endl;
    }

    int number;
    cout << "Enter a number \n";
    cin >> number;
    if (number % 2 == 0)
    {
        cout << "The number is even \n";
    }
    else
    {
        cout << "The number is odd \n";
    }

    return 0;
}
