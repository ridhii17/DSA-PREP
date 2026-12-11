/*
Problem: Find the sum of two numbers.

Input: Two numbers a and b.
Output: Sum of a and b.

Approach:
1. Take two numbers as input.
2. Add both numbers.
3. Print the result.

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {

    double a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    double sum = a + b;

    cout << "Sum = " << sum << endl;

    return 0;
}