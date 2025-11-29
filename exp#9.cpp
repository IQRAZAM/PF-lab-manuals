//1.	Calculate the final salary of employee including the basic pay in addition with the overtime money using enumeration. You can write the enumeration and follows:
// Enum (one-hour=10000, two-hours=15000, three-hours=20000, four-hours=25000);
// Use the above enumeration in the program to calculate the salary of employee
/*#include <iostream>
using namespace std;

enum Overtime {
    one_hour = 10000,
    two_hours = 15000,
    three_hours = 20000,
    four_hours = 25000
};

struct Employee {
    int basicPay;
    Overtime overtime;
};

int calculateSalary(Employee emp) {
    return emp.basicPay + emp.overtime;
}

int main() {
    Employee emp;
    cout << "Enter basic pay: ";
    cin >> emp.basicPay;
    cout << "Enter overtime (1, 2, 3, or 4 hours): ";
    int overtimeHours;
    cin >> overtimeHours;
    switch (overtimeHours) {
        case 1:
            emp.overtime = one_hour;
            break;
        case 2:
            emp.overtime = two_hours;
            break;
        case 3:
            emp.overtime = three_hours;
            break;
        case 4:
            emp.overtime = four_hours;
            break;
        default:
            cout << "Invalid overtime hours. Please try again." << endl;
            return 1;
    }
    int finalSalary = calculateSalary(emp);
    cout << "Final salary: " << finalSalary << endl;
    return 0;
}*/

//2.	Write a predictor program to predict the day of the week using enumeration. 
//Hint: the program also need to get the ist day of the month as well 
/*#include <iostream>
using namespace std;

enum Day { SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };

Day predictDay(int day, int month, int year) {
    int t = day;
    int m = month;
    int y = year;

    if (m < 3) {
        m += 12;
        y -= 1;
    }

    int q = t;
    int k = m;
    int j = y % 100;
    int h = y / 100;

    int f = q + ((13 * (k + 1)) / 5) + j + (j / 4) + (5 * h) + (h / 4);
    f = f % 7;

    return static_cast<Day>(f);
}

int main() {
    int day, month, year;
    cout << "Enter day (1-31): ";
    cin >> day;
    cout << "Enter month (1-12): ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;

    Day predictedDay = predictDay(day, month, year);

    switch (predictedDay) {
        case SUNDAY:
            cout << "The day of the week is Sunday." << endl;
            break;
        case MONDAY:
            cout << "The day of the week is Monday." << endl;
            break;
        case TUESDAY:
            cout << "The day of the week is Tuesday." << endl;
            break;
        case WEDNESDAY:
            cout << "The day of the week is Wednesday." << endl;
            break;
        case THURSDAY:
            cout << "The day of the week is Thursday." << endl;
            break;
        case FRIDAY:
            cout << "The day of the week is Friday." << endl;
            break;
        case SATURDAY:
            cout << "The day of the week is Saturday." << endl;
            break;
    }

    return 0;
}*/
