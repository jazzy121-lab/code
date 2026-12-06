#include <iostream>
#include <string>

using namespace std;

struct Employee
{
    int id;
    string name;
    int age;
    float salary;
};

int main()
{
    Employee emp[5];

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter details for employee " << i + 1 << ": " << endl;
        cout << "ID: ";
        cin >> emp[i].id;
        cout << "Name: ";
        cin >> emp[i].name;
        cout << "Age: ";
        cin >> emp[i].age;
        cout << "Salary: ";
        cin >> emp[i].salary;
    }

    cout << "Employee Details:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cout << "ID: " << emp[i].id
             << ", Name: " << emp[i].name
             << ", Age: " << emp[i].age
             << ", Salary: " << emp[i].salary << endl;
    }

    return 0;
}
