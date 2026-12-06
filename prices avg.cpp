```cpp
#include <iostream>
using namespace std;

int main()
{
    float price, total = 0, average;

    for(int i = 1; i <= 5; i++)
    {
        cout << "Enter price of product " << i << ": ";
        cin >> price;

        total = total + price;
    }

    average = total / 5;

    cout << "Total price = " << total << endl;
    cout << "Average price = " << average;

    return 0;
}
```