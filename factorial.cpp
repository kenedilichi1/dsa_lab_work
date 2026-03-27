#include <iostream>
#include <limits>

using namespace std;

/*
    Base Case: 
            1.  number < 0: Factorial is not defined for negative numbers (return -1).
            2.  number == 0 or number == 1: The factorial of both 0 and 1 is 1 (return 1).

    Recursive Case: 
        For any number greater than 1, the factorial can be calculated as:
        recursiveFactorial(number) = number * recursiveFactorial(number - 1)
*/

/*
The recursiveFactorial function calculates the factorial of a non-negative integer using recursion. It checks for the base cases where the input number is negative (returning -1 to indicate an error) and where the number is 0 or 1 (returning 1, since 0! and 1! are both equal to 1). For numbers greater than 1, it recursively calls itself with the argument decremented by one and multiplies the result by the current number, effectively building up the factorial value as it unwinds the recursive calls.

The current implementation has a limit of 20 for the input number to prevent overflow, as factorial values grow very rapidly and can exceed the storage capacity of a long long data type for numbers greater than 20.

The time complexity of this recursive implementation is O(n) in the worst case, where n is the input number, because it makes a single recursive call for each integer from n down to 1. The space complexity is also O(n) due to the call stack used for recursion, which can grow up to n levels deep in the worst case.
*/
long long recursiveFactorial(int number){


    if(number < 0){
        return -1;
    }

    if(number == 0 || number == 1){
        return 1;
    } 

    return number * recursiveFactorial(number - 1);
}

int main() {
    int inputtedNumber;

    while (true) {
        cout << "Enter a non-negative integer (max 20): ";
        
        // Check if the input is actually an integer
        if (cin >> inputtedNumber && inputtedNumber >= 0 && inputtedNumber <= 20) {
            break; // Valid input, exit the loop
        } else {
            cout << "Invalid input. ";
            cin.clear(); // Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
        }
    }

    long long result = recursiveFactorial(inputtedNumber);
    cout << "The factorial of " << inputtedNumber << " is: " << result << endl;

    return 0;
}