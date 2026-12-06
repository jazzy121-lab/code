```cpp
#include <iostream>
using namespace std;

int main()
{
    double marks, total = 0, average, highest = 0, lowest = 100;

    for (int i = 1; i <= 10; i++)
    {
        cout << "Enter marks for student " << i << ": ";
        cin >> marks;

        total = total + marks;

        if (i == 1 || marks > highest)
        {
            highest = marks;
        }

        if (i == 1 || marks < lowest)
        {
            lowest = marks;
        }
    }

    average = total / 10;

    cout << "\nTotal marks: " << total << endl;
    cout << "Average marks: " << average << endl;
    cout << "Highest marks: " << highest << endl;
    cout << "Lowest marks: " << lowest << endl;

    return 0;
}
```
