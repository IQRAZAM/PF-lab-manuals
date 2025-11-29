//1.	Write a C++ code to get record 3 Persons in which student enter their name and age. Implement functions to get and display the record of the persons. Provide a suitable menu-oriented program which helps user to enter their details. 
/*#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Person {
    string name;
    int age;
};

vector<Person> persons;

void getRecord() {
    Person person;
    cout << "Enter person's name: ";
    getline(cin, person.name);
    cout << "Enter person's age: ";
    cin >> person.age;
    persons.push_back(person);
    cout << "Record added successfully!" << endl;
}

void displayRecords() {
    cout << "List of persons:" << endl;
    for (int i = 0; i < persons.size(); i++) {
        cout << "Name: " << persons[i].name << endl;
        cout << "Age: " << persons[i].age << endl;
        cout << endl;
    }
}

int main() {
    int choice;
    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Add person" << endl;
        cout << "2. Display persons" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // ignore newline character left in input buffer
        switch (choice) {
            case 1:
                getRecord();
                break;
            case 2:
                displayRecords();
                break;
            case 3:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}*/

//2.	Write a C++ code to implement the to add and subtract two complex numbers. Write a proper menu-oriented program. 
// Hint: program should have the following structure
// Struct complex {
// int real;
// int imag;
// };

/*#include <iostream>
using namespace std;

struct Complex {
    int real;
    int imag;
};

Complex addComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

Complex subtractComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

void displayComplex(Complex c) {
    cout << c.real << " + " << c.imag << "i" << endl;
}

int main() {
    int choice;
    Complex c1, c2, result;

    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Add two complex numbers" << endl;
        cout << "2. Subtract two complex numbers" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter first complex number (real and imaginary parts): ";
                cin >> c1.real >> c1.imag;
                cout << "Enter second complex number (real and imaginary parts): ";
                cin >> c2.real >> c2.imag;
                result = addComplex(c1, c2);
                cout << "Result: ";
                displayComplex(result);
                break;
            case 2:
                cout << "Enter first complex number (real and imaginary parts): ";
                cin >> c1.real >> c1.imag;
                cout << "Enter second complex number (real and imaginary parts): ";
                cin >> c2.real >> c2.imag;
                result = subtractComplex(c1, c2);
                cout << "Result: ";
                displayComplex(result);
                break;
            case 3:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}*/