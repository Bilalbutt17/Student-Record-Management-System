#include <iostream>
#include <string>
using namespace std;

#define MAX 100   

struct Student {
    int rollNo;
    string name;
    int age;
    string dept;
    float cgpa;
};

// ARRAY
Student students[MAX];
int countStudents = 0;


void addStudent() {
    if (countStudents >= MAX) {
        cout << "Student list is full!\n";
        return;
    }

    cout << "\n--- Add Student ---\n";
    cout << "Enter Roll No: ";
    cin >> students[countStudents].rollNo;

    cin.ignore(); // buffer clear

    cout << "Enter Name: ";
    getline(cin, students[countStudents].name);

    cout << "Enter Age: ";
    cin >> students[countStudents].age;

    cout << "Enter Department: ";
    cin >> students[countStudents].dept;

    cout << "Enter CGPA: ";
    cin >> students[countStudents].cgpa;

    countStudents++;
    cout << "Student Added Successfully!\n";
}


void displayStudents() {
    if (countStudents == 0) {
        cout << "No Records Found!\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    for (int i = 0; i < countStudents; i++) {
        cout << "\nRoll No: " << students[i].rollNo;
        cout << "\nName: " << students[i].name;
        cout << "\nAge: " << students[i].age;
        cout << "\nDepartment: " << students[i].dept;
        cout << "\nCGPA: " << students[i].cgpa << endl;
    }
}


int searchStudent(int roll) {
    for (int i = 0; i < countStudents; i++) {
        if (students[i].rollNo == roll)
            return i;   // index found
    }
    return -1;  // not found
}


void updateStudent() {
    int roll;
    cout << "Enter Roll No to Update: ";
    cin >> roll;

    int index = searchStudent(roll);

    if (index == -1) {
        cout << "Student Not Found!\n";
        return;
    }

    cin.ignore();
    cout << "Enter New Name: ";
    getline(cin, students[index].name);

    cout << "Enter New Age: ";
    cin >> students[index].age;

    cout << "Enter New Department: ";
    cin >> students[index].dept;

    cout << "Enter New CGPA: ";
    cin >> students[index].cgpa;

    cout << "Record Updated Successfully!\n";
}


void deleteStudent() {
    int roll;
    cout << "Enter Roll No to Delete: ";
    cin >> roll;

    int index = searchStudent(roll);

    if (index == -1) {
        cout << "Student Not Found!\n";
        return;
    }

    // Shift elements (ARRAY DELETION)
    for (int i = index; i < countStudents - 1; i++) {
        students[i] = students[i + 1];
    }

    countStudents--;
    cout << "Student Deleted Successfully!\n";
}

// MAIN MENU 
int main() {
    int choice;

    do {
        cout << "\n=================================\n";
        cout << " STUDENT RECORD MANAGEMENT SYSTEM\n";
        cout << "=================================\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Update Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Program Exited.\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}

