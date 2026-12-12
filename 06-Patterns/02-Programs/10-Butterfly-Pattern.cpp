#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter number of rows for upper half: ";
    cin >> n;

    // UPPER HALF OF BUTTERFLY
    for (int i = 1; i <= n; i++) {

        // Print left-side stars
        for (int j = 1; j <= i; j++) {

            cout << "*";
        }

        // Print middle spaces
        for (int j = 1; j <= 2 * (n - i); j++) {

            cout << " ";
        }

        // Print right-side stars
        for (int j = 1; j <= i; j++) {

            cout << "*";
        }

        cout << endl;
    }

    // LOWER HALF OF BUTTERFLY
    for (int i = n; i >= 1; i--) {

        // Print left-side stars
        for (int j = 1; j <= i; j++) {

            cout << "*";
        }

        // Print middle spaces
        for (int j = 1; j <= 2 * (n - i); j++) {

            cout << " ";
        }

        // Print right-side stars
        for (int j = 1; j <= i; j++) {

            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

/*
Input:
4

Output:
*      *
**    **
***  ***
********
********
***  ***
**    **
*      *

Time Complexity: O(n^2)
Space Complexity: O(1)
*/