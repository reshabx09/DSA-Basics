/*
------------------------------------------------------------
Problem: Reverse an Array
------------------------------------------------------------

Problem Statement:
Given an array of integers, reverse the array in-place.

Example:
Input:
10 20 30 40 50

Output:
50 40 30 20 10

Approach:
1. Initialize two pointers.
2. Swap elements at both ends.
3. Move pointers toward the center.
4. Repeat until left >= right.

Time Complexity: O(n)
Space Complexity: O(1)
------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main() {

    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    int left = 0;
    int right = n - 1;

    while (left < right) {

        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }

    cout << "Reversed Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}