#include <iostream>
using namespace std;

/* int main(){
    int n;
    int check = false;
    cout << "Enter a number: ";
    cin >> n;
    for(int i=2; i<n; i++){
        if (n%i==0){
            cout<<"It is a composite number";
            check = false;
            break;
        }else{
            check = true;
        }
    }
    if (check==true){
        cout << "It is a prime number";
    }
    cout<<endl;
    return 0;
} */

// alternatively

/* int main(){
    int n;
    bool isPrime = true;
    cout << "Enter a number: ";
    cin >> n;
    for (int i=2; i<=n-1; i++){
        if (n%i==0){
            isPrime = false;
            break;
        }
    }
    if (isPrime == true){
        cout << "It is a prime number \n";
    }else{
        cout << "It is a composite number \n";
    }
    return 0;
} */

// Alternatively

/* int main(){
    int n;
    int factors = 0;

    cout << "Enter a number : ";
    cin >> n;

    for (int counter = 0; counter<=n; counter++){
        if (n%counter == 0){
            factors+=1;
        }
    }
    if (factors>2){
        cout << "The number is composite" << endl;
    } else{
        cout << "The number is prime" << endl;
    }
} */

// Alternatively: Best apporach for fastest performence

int main()
{
    int n;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime == true)
    {
        cout << "Prime number \n";
    }
    else
    {
        cout << "Non prime number \n";
    }
    return 0;
}