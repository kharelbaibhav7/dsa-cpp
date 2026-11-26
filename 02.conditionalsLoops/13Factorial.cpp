// Print factorial of a number N

#include <iostream>
using namespace std;

int main()
{
    int n;
    long long int pro = 1;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        pro *= i;
    }
    cout << pro << endl;
    return 0;
}