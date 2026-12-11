/*
Problem: Find the maximum of two numbers.

Approach:
1. Input two numbers a and b.
2. Check whether a > b.
3. If true, print a.
4. Otherwise, print b.

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {

    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a > b) {

        cout << "Maximum = " << a << endl;

    }
    else {

        cout << "Maximum = " << b << endl;

    }

    return 0;
}