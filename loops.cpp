#include <iostream>
using namespace std;

int main()
{
    float price, total = 0;

    for(int i = 1; i <= 10; i++)
    {
        cout << "Enter product price: ";
        cin >> price;

        total = total + price;
    }

    cout << "Total purchase amount = " << total;

    return 0;
}