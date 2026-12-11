/*
Problem: Find the sum of first N natural numbers.

Example:
Input: 5

Calculation:
1 + 2 + 3 + 4 + 5 = 15

Output: 15

Approach:
1. Input N.
2. Initialize sum = 0.
3. Initialize i = 1.
4. Run loop while i <= N.
5. Add i to sum.
6. Increment i.
7. Print sum.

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

    long long sum = 0;

    int i = 1;

    while (i <= n) {

        sum = sum + i;

        i++;
    }

    cout << "Sum = " << sum << endl;

    return 0;
}