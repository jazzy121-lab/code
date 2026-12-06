#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX_TASKS = 100;

string trim(const string& value) {
    size_t start = value.find_first_not_of(" \t\r\n");
    if (start == string::npos) {
        return "";
    }

    size_t end = value.find_last_not_of(" \t\r\n");
    return value.substr(start, end - start + 1);
}

int main() {
    string subjects[MAX_TASKS];
    string tasks[MAX_TASKS];
    string dates[MAX_TASKS];
    bool completed[MAX_TASKS] = {};
    int total = 0;
    int choice = 0;

    do {
        cout << "\n================================\n";
        cout << "      STUDENT STUDY PLANNER\n";
        cout << "================================\n";
        cout << "1. Add a study task\n";
        cout << "2. View all tasks\n";
        cout << "3. Complete a task\n";
        cout << "4. View progress\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a number.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            if (total >= MAX_TASKS) {
                cout << "Task limit reached.\n";
                continue;
            }

            string subject, task, date;

            cout << "Enter subject: ";
            getline(cin, subject);
            subject = trim(subject);
            while (subject.empty()) {
                cout << "Subject cannot be empty. Enter subject: ";
                getline(cin, subject);
                subject = trim(subject);
            }

            cout << "Enter task description: ";
            getline(cin, task);
            task = trim(task);
            while (task.empty()) {
                cout << "Task description cannot be empty. Enter task description: ";
                getline(cin, task);
                task = trim(task);
            }

            cout << "Enter due date: ";
            getline(cin, date);
            date = trim(date);
            while (date.empty()) {
                cout << "Due date cannot be empty. Enter due date: ";
                getline(cin, date);
                date = trim(date);
            }

            subjects[total] = subject;
            tasks[total] = task;
            dates[total] = date;
            completed[total] = false;
            total++;

            cout << "\nTask added successfully!\n";
        }
        else if (choice == 2) {
            if (total == 0) {
                cout << "\nNo tasks added yet.\n";
                continue;
            }

            for (int i = 0; i < total; i++) {
                cout << "\nTask " << i + 1 << "\n";
                cout << "Subject: " << subjects[i] << "\n";
                cout << "Description: " << tasks[i] << "\n";
                cout << "Due date: " << dates[i] << "\n";
                cout << "Status: ";

                if (completed[i]) {
                    cout << "Completed\n";
                } else {
                    cout << "Pending\n";
                }
            }
        }
        else if (choice == 3) {
            if (total == 0) {
                cout << "\nNo tasks available.\n";
                continue;
            }

            int number = 0;
            cout << "\nEnter task number to complete: ";

            if (!(cin >> number)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Please enter a valid number.\n";
                continue;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (number < 1 || number > total) {
                cout << "Invalid task number.\n";
            }
            else if (completed[number - 1]) {
                cout << "This task is already completed.\n";
            }
            else {
                completed[number - 1] = true;
                cout << "Task completed successfully!\n";
            }
        }
        else if (choice == 4) {
            int finished = 0;

            for (int i = 0; i < total; i++) {
                if (completed[i]) {
                    finished++;
                }
            }

            cout << "\nTotal tasks: " << total << "\n";
            cout << "Completed: " << finished << "\n";
            cout << "Pending: " << total - finished << "\n";

            if (total > 0) {
                cout << "Progress: " << (finished * 100 / total) << "%\n";
            } else {
                cout << "Progress: 0%\n";
            }
        }
        else if (choice == 5) {
            cout << "\nThank you for using Student Study Planner!\n";
        }
        else {
            cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}