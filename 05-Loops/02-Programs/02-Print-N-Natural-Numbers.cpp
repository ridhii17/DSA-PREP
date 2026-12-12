#include <iostream>
using namespace std;

int main() {

    int n;

    cout << "Enter n: ";
    cin >> n;

    // Print natural numbers from 1 to n
    for (int i = 1; i <= n; i++) {

        cout << i << " ";
    }

    return 0;
}

/*
Example Input:
5

Example Output:
1 2 3 4 5

Time Complexity: O(n)
Space Complexity: O(1)
*/