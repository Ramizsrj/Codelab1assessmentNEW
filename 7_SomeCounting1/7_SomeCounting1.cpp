#include <iostream> // Includes the input/output stream library for using cout
using namespace std; // Allows the use of standard library names like cout without the 'std::' prefix

int main() { // Main function - the entry point of the program
    // A for loop that starts at 1 and runs up to 10 (inclusive)
    for (int currentNumber = 1; currentNumber <= 10; currentNumber++) {
        cout << currentNumber << " "; // Prints the current number followed by a space
    }

    cout << endl; // Prints a newline character after the loop finishes
    return 0; // Returns 0 to indicate successful program execution
}