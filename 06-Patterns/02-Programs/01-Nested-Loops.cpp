#include <iostream>
using namespace std;

int main() {

    int rows = 4;
    int columns = 4;

    // Outer loop controls rows
    for (int i = 1; i <= rows; i++) {

        // Inner loop controls columns
        for (int j = 1; j <= columns; j++) {

            cout << j << " ";
        }

        // Move to next row
        cout << endl;
    }

    return 0;
}

/*
Output:
1 2 3 4
1 2 3 4
1 2 3 4
1 2 3 4

Time Complexity: O(R * C)
Space Complexity: O(1)
*/