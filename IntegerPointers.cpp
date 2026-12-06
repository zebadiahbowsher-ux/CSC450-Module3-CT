/*
 * IntegerPointers.cpp
 *
 *  Created on: Dec 6, 2026
 *      Author: zmanb
 */





#include <iostream>

using namespace std;

int main() {
    // Declare three standard integer variables
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    // Prompt user for three integer inputs
    cout << "Enter the first integer: ";
    cin >> num1;

    cout << "Enter the second integer: ";
    cin >> num2;

    cout << "Enter the third integer: ";
    cin >> num3;

    // Create an integer pointer to dynamic memory for each variable using 'new'
    int* ptr1 = new int(num1);
    int* ptr2 = new int(num2);
    int* ptr3 = new int(num3);

    // Display the contents and addresses of the standard variables
    cout << "\n--- Variable Contents ---" << endl;
    cout << "num1 value: " << num1 << " | Address (&num1): " << &num1 << endl;
    cout << "num2 value: " << num2 << " | Address (&num2): " << &num2 << endl;
    cout << "num3 value: " << num3 << " | Address (&num3): " << &num3 << endl;

    // Display the contents of the pointers (stored heap addresses and dereferenced values)
    cout << "\n--- Pointer Contents ---" << endl;
    cout << "ptr1 address: " << ptr1 << " | Dereferenced (*ptr1): " << *ptr1 << endl;
    cout << "ptr2 address: " << ptr2 << " | Dereferenced (*ptr2): " << *ptr2 << endl;
    cout << "ptr3 address: " << ptr3 << " | Dereferenced (*ptr3): " << *ptr3 << endl;

    // Release dynamically allocated memory using 'delete'
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Set pointers to nullptr to prevent dangling pointers
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    cout << "\nDynamic memory successfully deallocated." << endl;

    return 0;
}
