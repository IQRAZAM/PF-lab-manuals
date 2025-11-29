//1.	Write a C++ code to get record of 5 persons (name, age, salary) and display only those records whose salary is 10,000 or more
/*#include <iostream>
#include <string>

using namespace std ;

struct Person {
    string name;
    int age;
    double salary;
};

int main() {
    Person persons[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter name of person " << i + 1 << ": ";
        getline(cin, persons[i].name);

        cout << "Enter age of person " << i + 1 << ": ";
        cin >> persons[i].age;

        cout << "Enter salary of person " << i + 1 << ": ";
        cin >> persons[i].salary;

        cout << endl;
    }

    cout << "Records of persons with salary 10,000 or more:" << endl;

    for (int i = 0; i < 5; i++) {
        if (persons[i].salary >= 10000) {
            cout << "Name: " << persons[i].name << endl;
            cout << "Age: " << persons[i].age << endl;
            cout << "Salary: " << persons[i].salary << endl;
            cout << endl;
        }
    }

    return 0;
}*/
//2.	Write a C++ code to implement the following structure

/*struct student
{
    string name;
     string reg_no;
     int age;
     int semester_no;
};

Display the record based on semester numbers. For example print all those students who are in 1st semester then print who are in 2nd and so on.*/ 

/*#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    string name;
    string reg_no;
    int age;
    int semester_no;
};

int main() {
    int n;
    cout << "Enter the number of students: ";
    cin >> n;

    vector<Student> students(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter details of student " << i + 1 << ":" << endl;
        cout << "Name: ";
        cin.ignore(); // ignore newline character left in input buffer
        getline(cin, students[i].name);
        cout << "Registration Number: ";
        getline(cin, students[i].reg_no);
        cout << "Age: ";
        cin >> students[i].age;
        cout << "Semester Number: ";
        cin >> students[i].semester_no;
        cout << endl;
    }

    int max_semester = 0;
    for (int i = 0; i < n; i++) {
        if (students[i].semester_no > max_semester) {
            max_semester = students[i].semester_no;
        }
    }

    for (int semester = 1; semester <= max_semester; semester++) {
        cout << "Students in Semester " << semester << ":" << endl;
        for (int i = 0; i < n; i++) {
            if (students[i].semester_no == semester) {
                cout << "Name: " << students[i].name << endl;
                cout << "Registration Number: " << students[i].reg_no << endl;
                cout << "Age: " << students[i].age << endl;
                cout << endl;
            }
        }
    }

    return 0;
}*/

