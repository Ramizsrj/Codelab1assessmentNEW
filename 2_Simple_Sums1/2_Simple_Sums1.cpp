#include <iostream>  // Include the iostream library to use input and output functions
using namespace std; // Use the standard namespace to avoid prefixing std::

// Main function - entry point of the program
int main() {
    int firstNumber, secondNumber; // Declare two integer variables to store user input
    int sumResult;                 // Declare an integer variable to store the result of the sum
    
    cout << "Enter two numbers: ";       // Prompt the user to enter two numbers
    cin >> firstNumber >> secondNumber;  // Read the two numbers from user input
    
    sumResult = firstNumber + secondNumber; // Compute the sum of the two numbers
    
    cout << "Sum is: " << sumResult << endl; // Output the result to the console
    
    return 0; // Return 0 to indicate successful execution
}
