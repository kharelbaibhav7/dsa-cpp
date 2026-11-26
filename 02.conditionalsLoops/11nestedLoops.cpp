// Loop inside a loop is called a nested loop/ nesting

#include <iostream>
using namespace std;

int main(){
    for (int i1=1; i1<=5; i1++){
        for (int i2=1; i2<=5; i2++){
            cout << "*";
        }
        cout << endl;
    }
}