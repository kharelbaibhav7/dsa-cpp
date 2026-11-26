// do ... while loop is like while loop
// In while loop if the condition is false, then it might never run
// Do loop runs atleast once even if the condition is false

#include <iostream>
using namespace std;

int main()
{
    do
    {
        cout << "Hello world \n";
    } while (3 > 5);
    return 0;
}