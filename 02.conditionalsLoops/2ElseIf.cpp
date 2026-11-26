#include <iostream>
using namespace std;

int main(){
    int marks;
    cin >> marks;
    if (marks>=90){
        cout << "Grade A \n";
    } else if (marks>=80){
        cout << "Grade B \n";
    } else{
        cout << "Grade C \n";
    }
    return 0;
}