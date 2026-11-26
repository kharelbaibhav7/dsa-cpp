#include <iostream>
using namespace std;

// Using for loop
int main()
{
    int n;
    int sum = 0;
    cout << "Enter a number ";
    cin >> n;
    for (int i = 0; i <= n; i++) //now this program prints upto 10 only
    {
        sum += i;
        if (i==10){
            break; // after i==10, the loop breaks and stops
        }
    }
    cout << sum << endl;
    return 0;
}

// Alternatively Using while loop

// int main()
// {
//     int i = 1, sum = 0, n;
//     cout << "Input a number: ";
//     cin >> n;
//     while (i <= n)
//     {
//         sum += i;
//         i++;
//     }
//     cout << "Sum upto " << n << " is " << sum << endl;
//     return 0;
// }
