#include <iostream>

using namespace std;

int main()
{
    double price, total = 0, highest = 0;

    for (int i = 1; i <= 10; i++)
    {
        cout << "Enter price for product " << i << ": ";
        cin >> price;

        total =+ price;

        if (i == 1 || price > highest)
        {
            highest = price;
        }
    }

    cout << "\nTotal purchase amount: K" << total << endl;
    cout << "Highest price entered: K" << highest << endl;

    return 0;
}

