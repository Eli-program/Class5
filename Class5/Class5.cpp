#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Enter the starting population of the organism: ";
    double starterPopulation;
    cin >> starterPopulation;

    if (starterPopulation < 2) {
        cout << "Error: Starting population must be at least 2." << endl;
        return 1;
    }

    cout << "Enter the daily population increase (as a percentage): ";
    double dailyIncrease;
    cin >> dailyIncrease;

    if (dailyIncrease < 0) {
        cout << "Error: Daily increase must be a non-negative value." << endl;
        return 1;
    }

    cout << "Enter the number of days to simulate: ";
    int numberOfDays;
    cin >> numberOfDays;

    if (numberOfDays < 1) {
        cout << "Error: Number of days must be at least 1." << endl;
        return 1;
    }

    cout << fixed << setprecision(2);

    for (int day = 1; day <= numberOfDays; ++day) {
        starterPopulation += starterPopulation * (dailyIncrease / 100.0);
        cout << "Day " << day << ": Population = " << starterPopulation << endl;
    }

    cout << "Total population after " << numberOfDays << " days: "
        << starterPopulation << endl;

    return 0;
}
