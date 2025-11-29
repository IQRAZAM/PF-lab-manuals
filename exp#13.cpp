//1.	Write a class with the name “circle”, which has “radius” as a data member. Create a function that calculates circumference of circle (circumference of circle= 2πr).
//In the main instantiate two circles and compare their circumference to show which circle has greater value for circumference.

/*#include <iostream>
#include <cmath>

class Circle {
private:
    double radius;

public:
    // Constructor to initialize radius
    Circle(double r) : radius(r) {}

    // Function to calculate circumference
    double calculateCircumference() {
        return 2 * M_PI * radius;
    }

    // Getter for radius
    double getRadius() {
        return radius;
    }
};

int main() {
    // Instantiate two circles
    Circle circle1(5.0);
    Circle circle2(7.0);

    // Calculate and compare circumferences
    double circumference1 = circle1.calculateCircumference();
    double circumference2 = circle2.calculateCircumference();

    cout << "Circle 1 (radius = " << circle1.getRadius() << ") has a circumference of: " << circumference1 << endl;
    cout << "Circle 2 (radius = " << circle2.getRadius() << ") has a circumference of: " << circumference2 << endl;

    if (circumference1 > circumference2) {
        cout << "Circle 1 has a greater circumference." << endl;
    } else if (circumference2 > circumference1) {
        cout << "Circle 2 has a greater circumference." << endl;
    } else {
        cout << "Both circles have the same circumference." << endl;
    }

    return 0;
}*/
//2.	Create a base class of name ‘shape’ and a derive class with the name ‘triangle’.  
//  Base class consists of a get function which assign the 3sides of the triangle (entered from user). This class also contain a print() which when invoked displays the values of the three sides..
// Derive class It consists of a function which calculates the area of the triangle using the following formulas:
//                             S= a+b+c/2             and      area= square root(s*(s-a)*(s-b)*(s-c))
// This class should have printarea() method which on calling displays the area of triangle.
// Create a main class which will provide menu based implementation of the above mentioned classes.
#include <iostream>
#include <cmath>
using namespace std;
class Shape {
protected:
    double side1, side2, side3;

public:
    // Function to get sides of the shape
    void get() {
        cout << "Enter side 1: ";
        cin >> side1;
    cout << "Enter side 2: ";
        cin >> side2;
        cout << "Enter side 3: ";
        cin >> side3;
    }

    // Function to print sides of the shape
    void print() {
        cout << "Side 1: " << side1 << endl;
        cout << "Side 2: " << side2 << endl;
        cout << "Side 3: " << side3 << endl;
    }
};

class Triangle : public Shape {
public:
    // Function to calculate area of the triangle
    double calculateArea() {
        double s = (side1 + side2 + side3) / 2.0;
        return sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }

    // Function to print area of the triangle
    void printArea() {
        cout << "Area of the triangle: " << calculateArea() << endl;
    }
};

int main() {
    int choice;
    Triangle triangle;

    while (true) {
        cout << "Menu:" << endl;
        cout << "1. Enter sides of the triangle" << endl;
        cout << "2. Print sides of the triangle" << endl;
        cout << "3. Calculate and print area of the triangle" << endl;
        cout << "4. Exit" <<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                triangle.get();
                break;
            case 2:
                triangle.print();
                break;
            case 3:
                triangle.printArea();
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}
