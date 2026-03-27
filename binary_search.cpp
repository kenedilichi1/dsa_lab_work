#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// A recursive binary search function. It returns
// location of x in given array arr[low..high] is present,
// otherwise -1

/*
    Base Case: 
            1.  low > high: The search range has collapsed, meaning the element is not in the array (return -1).
            2.  arr[mid] == target: We found the element! (return the index).

    Recursive Case: 
        1.  If target < arr[mid], call the function again on the left half (low to mid - 1).
        2.  If target > arr[mid], call the function again on the right half (mid + 1 to high).
        */
/*
    The recursive binary search function works by repeatedly dividing the search interval in half. It starts with the entire array and compares the target element to the middle element of the current search range. If they match, it returns the index of the middle element. If the target is smaller than the middle element, it continues searching in the left half of the array; if larger, it continues in the right half. This process continues until the target is found or the search range is empty (low > high), at which point it returns -1 to indicate that the target is not present in the array.

    The time complexity of this recursive binary search algorithm is O(log n) in the worst case, where n is the number of elements in the array. This is because with each recursive call, the search range is halved, leading to a logarithmic number of comparisons relative to the size of the array.
*/
int recursiveBinarySearch(vector<int> &arr, int lowest_index, int highest_index, int search_element) {
    

    if (lowest_index > highest_index) {
            return -1;
    }

    int mid = lowest_index + (highest_index - lowest_index) / 2;

    // If the element is present at the middle
    // itself
    if (arr[mid] == search_element){
        return mid;
    }

    // If element is smaller than mid, then
    // it can only be present in left subarray
    if (arr[mid] > search_element){

        return recursiveBinarySearch(arr, lowest_index, mid - 1, search_element);
    }
    
    // Else the element can only be present
    // in right subarray    
    return recursiveBinarySearch(arr, mid + 1, highest_index, search_element);
 
}

int main() {
    vector<int> arr = {91,2, 5, 8,23, 12, 16, 38, 56, 72};

    vector<int> copiedArr(arr.begin(), arr.end());

    sort(copiedArr.begin(), copiedArr.end());

    int n = copiedArr.size();
    cout << "Search for 23: Index " << recursiveBinarySearch(copiedArr, 0, n - 1, 23) << endl;

    // Test Case 2: Element at the boundary (Edge Case)
    cout << "Search for 2: Index " << recursiveBinarySearch(copiedArr, 0, n - 1, 2) << endl;

    // Test Case 3: Element not present (Edge Case)
    cout << "Search for 100: Index " << recursiveBinarySearch(copiedArr, 0, n - 1, 100) << endl;

    // Test Case 4: Empty array (Edge Case)
    vector<int> emptyVec;
    cout << "Search in empty array: " << recursiveBinarySearch(emptyVec, 0, (int)emptyVec.size() - 1, 5) << endl;
    return 0;
}