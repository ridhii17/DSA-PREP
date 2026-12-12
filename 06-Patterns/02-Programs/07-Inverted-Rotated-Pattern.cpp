#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    // Outer loop controls rows
    for (int i = 1; i <= n; i++) {

        // Print leading spaces
        for (int j = 1; j <= n - i; j++) {

            cout << " ";
        }

        // Print stars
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
   *
  **
 ***
****

Time Complexity: O(n^2)
Space Complexity: O(1)
*/