//1.	Write a program to store data into file and display the contents of the file.
/*#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "data.txt";
    string data;

    // Create a file stream object
ofstream fileOut(filename);

    if (!fileOut) {
        cout << "Unable to open file for writing." << endl;
        return 1;
    }

    // Get data from user
    cout << "Enter some data: ";
    getline(cin, data);

    // Write data to file
    fileOut << data << endl;

    // Close the file stream
    fileOut.close();

    // Open the file for reading
    ifstream fileIn(filename);

    if (!fileIn) {
    cerr << "Unable to open file for reading." << endl;
        return 1
    // Read data from file
cout << "Contents of the file:" << endl;
    while (getline(fileIn, data)) {
        cout << data << endl;
    }

    // Close the file stream
    fileIn.close();

    return 0;
} 
}*/
//2.	Write a program to store the student data (i.e. name, registration #, department, university) entered by the user. Store this content into the file and display.
#include <iostream>
#include <fstream>
#include <string>
using namespace std ;

struct Student {
    string registrationNumber;
    string name;
    string department;
    string university;
};

int main() {
    string filename = "students.txt";
    Student student;

    // Create a file stream object
    ofstream fileOut(filename, ios::app);

    if (!fileOut) {
        cerr << "Unable to open file for writing." << endl;
        return 1;
    }

    // Get student data from user
    cout << "Enter student name: ";
    getline(cin, student.name);
    cout << "Enter registration number: ";
    getline(cin, student.registrationNumber);
    cout << "Enter department: ";
    getline(cin, student.department);
    cout << "Enter university: ";
    getline(cin, student.university);

    // Write student data to file
    fileOut << "Name: " << student.name << endl;
    fileOut << "Registration Number: " << student.registrationNumber << endl;
    fileOut << "Department: " << student.department << endl;
    fileOut << "University: " << student.university << endl;
    fileOut << "------------------------" << endl;

    // Close the file stream
    fileOut.close();

    // Open the file for reading
    ifstream fileIn("student.txt");

    if (!fileIn) {
        cout<< "Unable to open file for reading." << endl;
        return 1;
    }

    // Read student data from file
    cout << "Contents of the file:" << endl;
    string line;
    while (getline(fileIn, line)) {
        cout << line << endl;
    }

    // Close the file stream
    fileIn.close();

    return 0;
}