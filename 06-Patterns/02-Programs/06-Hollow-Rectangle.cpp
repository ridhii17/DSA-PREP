#include <iostream>
using namespace std;

int main() {

    int rows, columns;

    cout << "Enter rows: ";
    cin >> rows;

    cout << "Enter columns: ";
    cin >> columns;

    // Outer loop controls rows
    for (int i = 1; i <= rows; i++) {

        // Inner loop controls columns
        for (int j = 1; j <= columns; j++) {

            // Print stars on rectangle boundaries
            if (i == 1 || i == rows ||
                j == 1 || j == columns) {

                cout << "*";
            }
            else {

                // Print spaces inside rectangle
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}

/*
Input:
4
5

Output:
*****
*   *
*   *
*****

Time Complexity: O(rows * columns)
Space Complexity: O(1)
*/