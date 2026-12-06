#include <iostream>
using namespace std;

int main() {
    double P, R, T, SI;

    cout << "Enter Principal (P): ";
    cin >> P;

    cout << "Enter Rate (R): ";
    cin >> R;

    cout << "Enter Time (T): ";
    cin >> T;

    SI = (P * R * T) / 100;

    cout << "Simple Interest = " << SI << endl;

    return 0;
}