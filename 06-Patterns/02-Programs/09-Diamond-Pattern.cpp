#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter number of rows for upper half: ";
    cin >> n;

    // UPPER HALF OF DIAMOND
    for (int i = 1; i <= n; i++) {

        // Print leading spaces
        for (int j = 1; j <= n - i; j++) {

            cout << " ";
        }

        // Print odd number of stars
        for (int j = 1; j <= 2 * i - 1; j++) {

            cout << "*";
        }

        cout << endl;
    }

    // LOWER HALF OF DIAMOND
    for (int i = n - 1; i >= 1; i--) {

        // Print leading spaces
        for (int j = 1; j <= n - i; j++) {

            cout << " ";
        }

        // Print decreasing stars
        for (int j = 1; j <= 2 * i - 1; j++) {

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
   *
  ***
 *****
*******
 *****
  ***
   *

Time Complexity: O(n^2)
Space Complexity: O(1)
*/