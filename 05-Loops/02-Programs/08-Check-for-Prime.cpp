#include <iostream>
using namespace std;

int main() {

    int n;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> n;

    // Numbers less than or equal to 1 are not prime
    if (n <= 1) {

        isPrime = false;
    }
    else {

        // Check divisibility from 2 to n-1
        for (int i = 2; i < n; i++) {

            if (n % i == 0) {

                isPrime = false;

                // No need to check further
                break;
            }
        }
    }

    if (isPrime) {
        cout << n << " is a Prime Number";
    }
    else {
        cout << n << " is not a Prime Number";
    }

    return 0;
}

/*
Example Input:
7

Example Output:
7 is a Prime Number

Time Complexity: O(n)
Space Complexity: O(1)
*/