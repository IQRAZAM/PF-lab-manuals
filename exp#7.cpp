//1.	Write a C++ code to get record 3 students in which student enter their name, age as well university information (i.e., name and campus details). Provide a suitable menu-oriented program which helps user to enter their details. 
//Also provide user the searching facility through the campus information.
 
/* #include <iostream>
#include <string>
#include <vector>

using namespace std;

struct University {
    string name;
    string campus;
};

struct Student {
    string name;
    int age;
    University university;
};

vector<Student> students;

void addStudent() {
    Student student;
    cout << "Enter student's name: ";
    getline(cin, student.name);
    cout << "Enter student's age: ";
    cin >> student.age;
    cout << "Enter university name: ";
    getline(cin, student.university.name);
    cout << "Enter university campus: ";
    getline(cin, student.university.campus);
    students.push_back(student);
    cout << "Student added successfully!" << endl;
}

void displayStudents() {
    cout << "List of students:" << endl;
    for (int i = 0; i < students.size(); i++) {
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "University: " << students[i].university.name << ", " << students[i].university.campus << endl;
        cout << endl;
    }
}

void searchByCampus() {
    string campus;
    cout << "Enter campus to search: ";
    getline(cin, campus);
    bool found = false;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].university.campus == campus) {
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "University: " << students[i].university.name << ", " << students[i].university.campus << endl;
            cout << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No students found with campus " << campus << endl;
    }
}

int main() {
    int choice;
    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Add student" << endl;
        cout << "2. Display students" << endl;
        cout << "3. Search by campus" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // ignore newline character left in input buffer
        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchByCampus();
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}*/

//2.	Write a C++ code to implement the menu-oriented program using the following structures
/*struct Address
       {
              string HouseNo;
              string City;
              string PinCode;
       };
struct Employee
       {
           int Id;
           string Name;
           float Salary;
           Address Add;
       };
*/

/*#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Address {
    string HouseNo;
    string City;
    string PinCode;
};

struct Employee {
    int Id;
    string Name;
    float Salary;
    Address Add;
};

vector<Employee> employees;

void addEmployee() {
    Employee employee;
    cout << "Enter employee ID: ";
    cin >> employee.Id;
    cin.ignore(); // ignore newline character left in input buffer
    cout << "Enter employee name: ";
    getline(cin, employee.Name);
    cout << "Enter employee salary: ";
    cin >> employee.Salary;
    cin.ignore(); // ignore newline character left in input buffer
    cout << "Enter employee address:" << endl;
    cout << "House No: ";
    getline(cin, employee.Add.HouseNo);
    cout << "City: ";
    getline(cin, employee.Add.City);
    cout << "Pin Code: ";
    getline(cin, employee.Add.PinCode);
    employees.push_back(employee);
    cout << "Employee added successfully!" << endl;
}

void displayEmployees() {
    cout << "List of employees:" << endl;
    for (int i = 0; i < employees.size(); i++) {
        cout << "ID: " << employees[i].Id << endl;
        cout << "Name: " << employees[i].Name << endl;
        cout << "Salary: " << employees[i].Salary << endl;
        cout << "Address:" << endl;
        cout << "House No: " << employees[i].Add.HouseNo << endl;
        cout << "City: " << employees[i].Add.City << endl;
        cout << "Pin Code: " << employees[i].Add.PinCode << endl;
        cout << endl;
    }
}

void searchEmployeeById() {
    int id;
    cout << "Enter employee ID to search: ";
    cin >> id;
    bool found = false;
    for (int i = 0; i < employees.size(); i++) {
        if (employees[i].Id == id) {
            cout << "Name: " << employees[i].Name << endl;
            cout << "Salary: " << employees[i].Salary << endl;
            cout << "Address:" << endl;
            cout << "House No: " << employees[i].Add.HouseNo << endl;
            cout << "City: " << employees[i].Add.City << endl;
            cout << "Pin Code: " << employees[i].Add.PinCode << endl;
            cout << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "Employee not found with ID " << id << endl;
    }
}

int main() {
    int choice;
    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Add employee" << endl;
        cout << "2. Display employees" << endl;
        cout << "3. Search employee by ID" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // ignore newline character left in input buffer
        switch (choice) {
            case 1:
                addEmployee();
                break;
            case 2:
                displayEmployees();
                break;
            case 3:
                searchEmployeeById();
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}*/
