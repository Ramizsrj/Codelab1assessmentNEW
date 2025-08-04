#include <iostream>     // For input and output operations
using namespace std;    // To use standard C++ library without std:: prefix

int main() {
    // Declare and initialize an array of integers with 5 elements
    int numberArray[5] = {10, 20, 30, 40, 50};
    
    int searchTarget;   // Variable to store the number the user wants to search
    int isFound = 0;    // Flag to indicate whether the number was found (0 = not found, 1 = found)
    
    // Prompt the user to enter a number to search
    cout << "Enter number to search: ";
    cin >> searchTarget;

    // Loop through the array to find the target number
    for (int arrayIndex = 0; arrayIndex < 5; arrayIndex++) {
        if (numberArray[arrayIndex] == searchTarget) { // If number is found
            isFound = 1;    // Set the flag to indicate the number was found
            break;          // Exit the loop early since the number was found
        }
    }

    // Display the result based on whether the number was found
    if (isFound)
        cout << "Number found!";
    else
        cout << "Number not found.";

    return 0; // Exit the program
}
