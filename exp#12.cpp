// Write a C++ code for the following class
// Double length;
// Double breadth;
// Double height
// +get_info()
// +display_info()
// + cal_volume()
/*#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double breadth;
    double height;

public:
    // Constructor
    Box() : length(0), breadth(0), height(0) {}

    // Getter method to get information from user
    void get_info() {
        cout << "Enter the length of the box: ";
        cin >> length;
        cout << "Enter the breadth of the box: ";
        cin >> breadth;
        cout << "Enter the height of the box: ";
        cin >> height;
    }

    // Method to display information
    void display_info() {
        cout << "Length: " << length << endl;
        cout << "Breadth: " << breadth << endl;
        cout << "Height: " << height << endl;
    }

    // Method to calculate volume
    double cal_volume() {
        return length * breadth * height;
    }
};

int main() {
    Box box;

    cout << "Enter box information:" << endl;
    box.get_info();

    cout << "\nBox information:" << endl;
    box.display_info();

    cout << "\nVolume of the box: " << box.cal_volume() << endl;

    return 0;
}*/

//2.	Write a class with the name “circle”, which has “radius” as a data member. Create a function that calculates circumference of circle (circumference of circle= 2πr).
//In the main instantiate two circles and compare their circumference to show which circle has greater value for circumference.
/*#include <iostream>
using namespace std;

const double PI = 3.14159; // define PI as a constant

class Circle {
private:
    double radius;

public:
    // Constructor
    Circle(double r = 0) : radius(r) {}

    // Getter method to get radius
    double getRadius() {
        return radius;
    }

    // Method to calculate circumference
    double calculateCircumference() {
        return 2 * PI * radius;
    }
};

int main() {
    Circle circle1, circle2;

    cout << "Enter radius of circle 1: ";
    double radius1;
    cin >> radius1;
    circle1 = Circle(radius1);

    cout << "Enter radius of circle 2: ";
    double radius2;
    cin >> radius2;
    circle2 = Circle(radius2);

    double circumference1 = circle1.calculateCircumference();
    double circumference2 = circle2.calculateCircumference();

    cout << "Circumference of circle 1: " << circumference1 << endl;
    cout << "Circumference of circle 2: " << circumference2 << endl;

    if (circumference1 > circumference2) {
        cout << "Circle 1 has a greater circumference." << endl;
    } else if (circumference2 > circumference1) {
        cout << "Circle 2 has a greater circumference." << endl;
    } else {
        cout << "Both circles have the same circumference." << endl;
    }

    return 0;
}*/
