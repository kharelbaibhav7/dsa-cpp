#include <iostream>
using namespace std;

int main()
{
    // Arithmetic operator
    cout << "Arithmetic operator" << endl;
    int a = 5, b = 10;
    cout << "Sum = " << a + b << endl;
    cout << "Difference = " << a - b << endl;
    cout << "Product = " << a * b << endl;
    cout << "Quotient = " << a / b << endl;
    cout << "Modulo = " << a % b << endl; // prints remainder after diving

    cout << 5 / (double)2 << endl; // takes size wise bigger data type (double)

    int sum = 5 / (double)2;
    cout << sum << endl; // prints 2 (because the variable is integer type)

    // Relational operator
    cout << "Relational operator" << endl;
    cout << (3 > 1) << endl;  // true => 1
    cout << (3 < 1) << endl;  // false => 0


    // Logical operator
    cout << "Logical operator" << endl;
    cout << !true << endl;           // not operator reverses the ans
    cout << (true && true) << endl;  // and returns true if both are true
    cout << (false || true) << endl; // or returns true if one is true

    // Unary operator
    int num1 = 10;
    int num2 = num1++;
    cout << "Num1 is " << num1 << endl;
    cout << "Num2 is " << num2 << endl;

    int num3 = 20;
    int num4 = ++num3; // value of both becomes 21
    cout << "Num3 is " << num3 << endl;
    cout << "Num4 is " << num4 << endl;
    return 0;
}

/*
Arithmetic operators: + - * / %
Relational operators: < <= > >= == !=
Logical operators: AND(&&) OR(||) NOT(!)
Binary operator (2): +, -, *, / <- All these operations need two number, so these are binary operator
Unary operator (1): a=a+1 -> a++ <- These require only one number
    ++ -> Increment unary operator
        a++ -> a = a+1 -> post incriment: Increments value after using in expression
        ++a -> a = a+1 -> pre incriment: Increments value before using in expression
    -- -> Decrement unary operator (a=a+1)
        a-- -> post decrement
        --a -> pre decrement
*/

// During division (a/b) of two integer value, it removes everything after decimal and returns integer value (not round off)
// If we want float ans, we either need to perform: int/float or int/double or float/int or double/int (bigger data type is taken)
