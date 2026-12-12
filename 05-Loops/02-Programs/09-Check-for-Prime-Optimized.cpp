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

        // Check divisors only up to square root of n
        for (int i = 2; i * i <= n; i++) {

            if (n % i == 0) {

                isPrime = false;

                // Stop once a divisor is found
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
29

Example Output:
29 is a Prime Number

Time Complexity: O(sqrt(n))
Space Complexity: O(1)
*/