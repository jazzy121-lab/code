#include <iostream>
using namespace std;
struct Student {
 int rollNo;
 string name;
 float marks;
 char grade;
};
char calculateGrade(float marks) {
 if (marks >= 90) return 'A';
 else if (marks >= 70) return 'B';
 else return 'C';
}
int main() {
 Student students[10];
 for (int i = 0; i < 10; i++) {
 cout << "Enter details for student " << i + 1 << ":\n";
 cout << "Roll No: "; cin >> students[i].rollNo;
 cout << "Name: "; cin >> students[i].name;
 cout << "Marks: "; cin >> students[i].marks;
 students[i].grade = calculateGrade(students[i].marks);
 }
 cout << "\nStudent Records:\n";
 for (int i = 0; i < 10; i++) {
 cout << "Roll No: " << students[i].rollNo
 << ", Name: " << students[i].name
 << ", Marks: " << students[i].marks
 << ", Grade: " << students[i].grade << endl;
 }
 return 0;
}