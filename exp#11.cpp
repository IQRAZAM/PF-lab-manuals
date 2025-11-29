 //1.	Calculate the final salary of employee including the basic pay in addition with the overtime money using enumeration. You can write the enumeration and follows:
// Enum (one-hour=10000, two-hours=15000, three-hours=20000, four-hours=25000);
// Use the above enumeration in the program to calculate the salary of employee
/*#include <iostream>
using namespace std;

enum OvertimeHours {
    one_hour = 10000,
    two_hours = 15000,
    three_hours = 20000,
    four_hours = 25000
};

int main() {
    int basicPay;
    int overtimeHours;
    int finalSalary;

    cout << "Enter the basic pay of the employee: ";
    cin >> basicPay;

    cout << "Enter the number of overtime hours (1, 2, 3, or 4): ";
    cin >> overtimeHours;

    OvertimeHours overtime = OvertimeHours(overtimeHours);

    switch (overtime) {
        case one_hour:
            finalSalary = basicPay + one_hour;
            break;
        case two_hours:
            finalSalary = basicPay + two_hours;
            break;
        case three_hours:
            finalSalary = basicPay + three_hours;
            break;
        case four_hours:
            finalSalary = basicPay + four_hours;
            break;
        default:
            cout << "Invalid overtime hours. Exiting..." << endl;
            return 1;
    }

    cout << "Final salary of the employee: " << finalSalary << endl;

    return 0;
}*/

//2.	Write a predictor program to predict the day of the week using enumeration. 
//Hint: the program also need to get the ist day of the month as well 
/*#include <iostream>
using namespace std;

enum Day { SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };

Day predictDay(int day, int month, int year) {
    int t = (day + ((13 * (month + 1)) / 5) + year + (year / 4) - (100 * (year / 100)) + (year / 400)) % 7;
    return static_cast<Day>(t);
}

int main() {
    int day, month, year;

    cout << "Enter the day of the month (1-31): ";
    cin >> day;

    cout << "Enter the month (1-12): ";
    cin >> month;

    cout << "Enter the year: ";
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
}
*/
