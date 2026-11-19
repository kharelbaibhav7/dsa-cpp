// typecasting: conversion of data from one type to another

// 

#include <iostream>
using namespace std;

int main()
{
    char grade = 'A';
    int value = grade; // stres the ascii value (65) [implicit conversion]
    cout << value << endl;
    // above example is type conversion: Its implicit --> Happens automatically
    // The reason this can happen implicitly is because, char has 1 byte and int has 4. So its simple to convert it

    double price = 100.99;
    int newPrice = (int)price; // explicit conversion
    cout << newPrice << endl;  // prints 100 --> ie didnt round off, just deducts decimal values
    // above example is type casting: Its explicit --> Happents manually
    // The reason we added int and made it explicit is because, double has double has 8 byte whereas int has 4. So cannot happen automatically

    return 0;
}

/*
Implicit data conversion
    Conversion that happens automatically, like in the first case in the above program
    Conversion done by the compiler itself
Explicit data conversion
    Usually used to convert big data types to smaller data types
    We need to manually convert, like in the second case
    on typecasting in c++ to integer, it just removes everything after decimal, not round off
 */
