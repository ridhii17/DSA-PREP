#include <iostream>
using namespace std;

int main() {

    int age;

    // Take age as input
    cout << "Enter age: ";
    cin >> age;

    // Use ternary operator to check adulthood
    bool isAdult = (age >= 18) ? true : false;

    cout << "Is Adult: " << isAdult;

    return 0;
}

/*
Example Input:
20

Example Output:
Is Adult: 1

Time Complexity: O(1)
Space Complexity: O(1)
*/