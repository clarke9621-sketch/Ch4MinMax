/*
Program: Chapter 4 Exercise: Minimum/Maximum
Programmer: Benjamin Clarke
Date: 10/03/2025
Project Requirements: Write a program that asks the user to enter two numbers.
The program should use the conditional operator to determine which number is the smaller and which is the larger.

*/

#include <iostream>
using namespace std;

int main()
{
    int num1, num2;

    cout << "Please enter your two number with a space in between to determine which one is greater or lower: " << endl;
    cin >> num1 >> num2;

    if (num1 > num2)
        cout << num1 << " is the larger number." << endl;

    if (num1 < num2)
        cout << num2 << " is the larger number." << endl;

    if (num1 == num2)
        cout << num1 << " and " << num2 << " are equal." << endl;
    
}