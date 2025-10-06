/*
    Laboratory work
    Topic: Structures in C++
    Variant: Pair Structure (product price + quantity)

    Fields of the structure:
    - first  : positive floating-point number (float/double) – product price
    - second : positive integer (int) – quantity of product units

    Methods:
    - Init(double f, int s)      : initialization, validity check
    - Read()                     : input data from keyboard
    - Display()                  : output data to screen
    - cost()                     : calculate total cost (price * quantity)
*/

#pragma once
#include <iostream>
using namespace std;

// Pair Structure
struct Pair {
    double first;   // Product price (>0)
    int second;     // Quantity (>0)

    //  Init method
    // Initializes the structure fields.
    // Checks that values are positive.
    bool Init(double f, int s) {
        if (f > 0 && s > 0) {
            first = f;
            second = s;
            return true;
        }
        else {
            return false; // invalid values
        }
    }

    //  Read method
    // Reads values from keyboard with validation.
    void Read() {
        double f;
        int s;
        bool ok;
        do {
            cout << "Enter product price (>0): ";
            cin >> f;
            cout << "Enter quantity (>0): ";
            cin >> s;
            ok = Init(f, s);   // check using Init()
            if (!ok) {
                cout << "Error: both price and quantity must be positive numbers. Try again.\n";
            }
        } while (!ok);
    }

    //  Display method
    // Prints product information.
    void Display() const {
        cout << "Product price: " << first << endl;
        cout << "Quantity: " << second << endl;
        cout << "Total cost: " << cost() << endl;
    }

    //  Cost method
    // Calculates total cost (price * quantity).
    double cost() const {
        return first * second;
    }
};
