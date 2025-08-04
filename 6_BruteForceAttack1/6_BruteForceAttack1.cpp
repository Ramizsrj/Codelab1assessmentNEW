#include <iostream> // Includes the input/output stream library for cout and cin
#include <string>   // Includes the string library to use the string data type
using namespace std; // Allows use of standard names like cout, cin, string without 'std::'

// Main function - the entry point of the program
int main() {
    string correctPassword = "1234"; // Stores the correct password
    string userAttempt; // Variable to store the user's input
    int attempts = 3; // Number of allowed attempts

    // Loop runs while the user still has attempts left
    while (attempts > 0) {
        cout << "Guess the 4-digit password: "; // Prompt the user
        cin >> userAttempt; // Read the user's input

        // Check if the entered password matches the correct one
        if (userAttempt == correctPassword) {
            cout << "Access granted!" << endl; // If correct, display success message
            break; // Exit the loop since the correct password was entered
        } else {
            attempts--; // Decrease the remaining attempts
            cout << "Access denied! Attempts left: " << attempts << endl; // Show failure and remaining attempts
        }
    }

    return 0; // Return 0 to indicate successful program completion
}