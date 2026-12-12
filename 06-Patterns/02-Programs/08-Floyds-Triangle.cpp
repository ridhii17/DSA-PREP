#include <iostream>
using namespace std;

int main() {

    int n;
    int num = 1;

    cout << "Enter number of rows: ";
    cin >> n;

    // Outer loop controls rows
    for (int i = 1; i <= n; i++) {

        // Print increasing number of elements
        for (int j = 1; j <= i; j++) {

            cout << num << " ";

            // Increment number after printing
            num++;
        }

        cout << endl;
    }

    return 0;
}

/*
Input:
5

Output:
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

Time Complexity: O(n^2)
Space Complexity: O(1)
*/