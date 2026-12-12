#include <iostream>
using namespace std;

int main() {

    int n;
    char ch = 'A';

    cout << "Enter number of rows: ";
    cin >> n;

    // Outer loop controls rows
    for (int i = 1; i <= n; i++) {

        // Print continuous alphabets
        for (int j = 1; j <= i; j++) {

            cout << ch;

            // Move to next alphabet
            ch++;
        }

        cout << endl;
    }

    return 0;
}

/*
Input:
4

Output:
A
BC
DEF
GHIJ

Time Complexity: O(n^2)
Space Complexity: O(1)
*/