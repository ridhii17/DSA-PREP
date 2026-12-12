#include <iostream>
using namespace std;

int main() {

    int age;

    // Take age as input
    cout << "Enter your age: ";
    cin >> age;

    // Check voting eligibility
    if (age >= 18) {
        cout << "Can vote";
    }
    else {
        cout << "Can't vote";
    }

    return 0;
}

/*
Example Input:
18

Example Output:
Can vote

Time Complexity: O(1)
Space Complexity: O(1)
*/