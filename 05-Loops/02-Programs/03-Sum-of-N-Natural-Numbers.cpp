#include <iostream>
using namespace std;

int main() {

    int n;
    int sum = 0;

    cout << "Enter n: ";
    cin >> n;

    // Calculate sum of natural numbers
    for (int i = 1; i <= n; i++) {

        sum += i;
    }

    cout << "Sum = " << sum;

    return 0;
}

/*
Example Input:
5

Example Output:
Sum = 15

Time Complexity: O(n)
Space Complexity: O(1)
*/