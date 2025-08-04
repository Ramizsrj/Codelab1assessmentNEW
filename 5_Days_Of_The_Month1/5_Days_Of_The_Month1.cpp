#include <iostream> // Lets us use input (cin) and output (cout)
using namespace std; // So we don't have to write std:: before things like cout

int main() { // This is where the program starts
    int selectedMonth; // A variable to store the number of the month (like 1 for Jan, 2 for Feb, etc.)
    
    // Ask the user to enter a month number
    cout << "Enter month number (1-12): ";
    cin >> selectedMonth; // Get the user's input and save it in selectedMonth

    // Check which month the user entered and show how many days it has
    switch(selectedMonth) {
        case 2: // If it's February
            cout << "28 or 29 days"; // February can have 28 or 29 days (leap year)
            break; // Stop checking more cases

        case 4: case 6: case 9: case 11: // If it's April, June, September, or November
            cout << "30 days"; // These months always have 30 days
            break;

        case 1: case 3: case 5: case 7: case 8: case 10: case 12: // All the rest with 31 days
            cout << "31 days";
            break;

        default: // If the number is not between 1 and 12
            cout << "Invalid month"; // Let the user know they entered a wrong number
            break;
    }

    return 0; // End of the program
}
