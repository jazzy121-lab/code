#include <iostream>
using namespace std;

int main() {

    double num1, num2;
    char operation;

    cout << "===== CALCULATOR =====" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operation (+, -, *, /): ";
    cin >> operation;

    cout << "Enter second number: ";
    cin >> num2;

    if (operation == '+') {
        cout << "Answer = " << num1 + num2 << endl;
    }
    else if (operation == '-') {
        cout << "Answer = " << num1 - num2 << endl;
    }
    else if (operation == '*') {
        cout << "Answer = " << num1 * num2 << endl;
    }
    else if (operation == '/') {
        if (num2 != 0) {
            cout << "Answer = " << num1 / num2 << endl;
        }
        else {
            cout << "Error: Cannot divide by zero." << endl;
        }
    }
    else {
        cout << "Invalid operation." << endl;
    }

    return 0;
}