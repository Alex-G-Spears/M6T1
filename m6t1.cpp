/*
CSC 134
M6T1 - Loops and Arrays
Alexander Spears
12/2/26

Do the same thing with while and for loops, for reference.
*/

#include <iostream>
using namespace std;

// Function Declarations
void method1();
void method2();

// main
int main() {
    // Count # of cars per day, two different ways
    method1();
    method2();

    return 0;
}

// function definitions
void method1() {
    // Method one - no arrays
    // Count 5 days Cars, get total and average
    cout << "Enter each how many cars that poss the construction site." << endl;
    cout << "Day 0 = Monday, Day 4 = Friday" << endl;
    const int SIZE = 5;
    int count = 0;
    int cars_today;     // current value, to add
    int cars_total = 0; // add up 
    double cars_avg = 0;// average

    while (count < SIZE) {
        cout << "Day " << count << ": ";
        cin >> cars_today;
        cars_total += cars_today;
        count++; // Move to next day
    }
    cout << "Total = " << cars_total << endl;
    cars_avg = (double) cars_total / SIZE;
    cout << "Average = " << cars_avg << endl;
}

void method2() {
    // Method 2 uses two arrays:
    // Names of the days
    // # cars found on the days

    const int SIZE = 5;
    string days[SIZE] = {"M", "T", "W", "Th", "F"}; // initialized
    int cars[SIZE]; // not initialized
    int cars_total = 0;
    double cars_avg = 0.0;

    for (int i=0; i < SIZE; i++) {
        cout << "# on " << days[i] << ": ";
        cin >> cars[i];
    }
    // print output in "tabular" (table) format
    cout << "Day\tCars" << endl;
    for (int i=0; i < SIZE; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
        // find the total
        cars_total += cars[i];
    }
    // find total, print results
    cars_avg = (double) cars_total / SIZE;
    cout << "Total = " << cars_total << endl;
    cout << "Average = " << cars_avg << endl;

}