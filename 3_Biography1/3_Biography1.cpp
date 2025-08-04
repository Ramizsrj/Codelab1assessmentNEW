#include <iostream>     // Lets us use input (cin) and output (cout)
using namespace std;    // So we don’t have to type std:: before everything

int main() {
    string userName;     // This will store the user's name
    int userAge;         // This will store the user's age
    string userHobby;    // This will store the user's favorite hobby

    // Ask the user to type their name
    cout << "Enter your name: ";
    getline(cin, userName);   // Read the full name (including spaces)

    // Ask the user to type their age
    cout << "Enter your age: ";
    cin >> userAge;           // Read the age (just a number)

    cin.ignore();             // Clear leftover input (so the next line works properly)

    // Ask the user to type their hobby
    cout << "Enter your favorite hobby: ";
    getline(cin, userHobby);  // Read the full hobby (including spaces)

    // Show the information back to the user
    cout << "\nBiography:\n";
    cout << "Name: " << userName << "\n";
    cout << "Age: " << userAge << "\n";
    cout << "Hobby: " << userHobby << endl;

    return 0; // End of the program
}

