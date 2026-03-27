#include <iostream>

using namespace std;

/*
    Base Case: 
            1.  n <= 1: Return n (0th and 1st terms are themselves).
    
    Recursive Case: 
        1.  Return the sum of recursive calls to (n-1) and (n-2).
*/
/*
  The recursiveFib function calculates the nth term of the Fibonacci sequence using recursion. It checks for the base case where n is 0 or 1, returning n directly in those cases. For other values of n, it recursively calls itself with arguments (n-1) and (n-2) and returns the sum of these two calls, effectively building up the Fibonacci sequence as it unwinds the recursive calls.

  The time complexity of this recursive implementation is O(2^n) in the worst case, due to the exponential growth of the number of function calls as n increases. This is because each call to recursiveFib(n) results in two additional calls to recursiveFib(n-1) and recursiveFib(n-2), leading to a large number of redundant calculations for larger values of n.

*/
int recursiveFib(int n) {


    if (n <= 1)
        return n;

    return recursiveFib(n - 1) + recursiveFib(n - 2);
}

int main() {
    int inputtedNumber;
    cout << "Enter the term number to find in Fibonacci sequence: ";
    cin >> inputtedNumber;
  
  	cout << "The first " << inputtedNumber << " terms are: ";
    for (int i = 0; i < inputtedNumber; i++) {
        cout << recursiveFib(i) << " ";
    }
    cout << endl;
    return 0;
}