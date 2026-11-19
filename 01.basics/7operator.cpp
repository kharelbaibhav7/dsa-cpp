#include <iostream>
using namespace std;

int main(){
    int a,b;
    a = 12;
    b = 13;
    cout << b/a << endl; // this just retruns 1. Since both types are integer, the result will be integer and everything after the decimal will be cut off

    // lets take another example diving integer with float;
    float c = 12;
    int d=13;
    cout << d/c << endl; // This will print 1.08333 because float is not a bigger data type, but it has more prpecision
    // we can use double as well instead of float

    cout << 13/12 << endl; // returns 1 cuz both are integer so result will be integer as well
    // like in above case if we want decimal values we can typecast any one value

    cout << (float)13/12 << endl; // prints the decimal value
    cout << (double)13/12 << endl; // prints the decimal value

    return 0;
}