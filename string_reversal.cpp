#include <iostream>
#include <string>

using namespace std;

/*
    Base Case: 
            1.  index == n: We have reached the end of the string, so we return (stop recursion).
    
    Recursive Case: 
        1.  Store the current character in a temporary variable 'temp'.
        2.  Make a recursive call to the next character (index + 1).
        3.  After the recursive call returns, print 'temp'. This way, characters are printed in reverse order as the stack unwinds.
        */
/*    
    The recursiveStringReverse function takes a character array (string), the current index, and the total length of the string as parameters. It checks for the base case where the index is equal to n, which indicates that we have reached the end of the string, at which point it returns to stop further recursion. For the recursive case, it stores the current character in a temporary variable 'temp', then makes a recursive call to itself with the next index (index + 1). After the recursive call returns, it prints 'temp', which results in characters being printed in reverse order as the stack unwinds.

    The time complexity of this recursive string reversal algorithm is O(n) in the worst case, where n is the length of the string, because it makes a single pass through the string to reach the end and then another pass to print the characters in reverse order as the stack unwinds. The space complexity is also O(n) due to the call stack used for recursion, which can grow up to n levels deep in the worst case when processing a string of length n.
*/
void recursiveStringReverse(char *str, int index, int n) 
{

    if(index == n) 
    {
        return;
    }

    char temp = str[index];    // Store the current character in this function's stack frame
    recursiveStringReverse(str, index+1, n);  // Move to the next character
    cout << temp;              
}

int main()
{
    string input;
    cout << "Enter a string to reverse: ";
    getline(cin, input); 

    int n = input.length();
    
    
    recursiveStringReverse(&input[0], 0, n);
    cout << endl;

    return 0;
}