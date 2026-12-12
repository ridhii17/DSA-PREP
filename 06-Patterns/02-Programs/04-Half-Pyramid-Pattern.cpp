#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    // Outer loop controls rows
    for (int i = 1; i <= n; i++) {

        // Print numbers from 1 to current row
        for (int j = 1; j <= i; j++) {

            cout << j;
        }

        cout << endl;
    }

    return 0;
}

/*
Input:
4

Output:
1
12
123
1234

Time Complexity: O(n^2)
Space Complexity: O(1)
*/