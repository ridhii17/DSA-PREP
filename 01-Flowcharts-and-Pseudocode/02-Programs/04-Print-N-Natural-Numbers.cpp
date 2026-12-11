/*
Problem: Print the first N natural numbers.

Example:
Input: 5
Output: 1 2 3 4 5

Approach:
1. Input N.
2. Initialize i = 1.
3. Run loop while i <= N.
4. Print i.
5. Increment i by 1.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter N: ";
    cin >> n;

    if (n < 1) {
        cout << "Enter a positive number." << endl;
        return 0;
    }

    int i = 1;

    while (i <= n) {

        cout << i << " ";

        i++;
    }

    cout << endl;

    return 0;
}