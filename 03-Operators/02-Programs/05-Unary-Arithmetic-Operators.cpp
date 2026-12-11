#include <iostream>
using namespace std;

int main() {

    int a = 5;

    // Post-increment
    cout << "Post Increment: " << a++ << endl;
    cout << "After Post Increment: " << a << endl;

    // Pre-increment
    cout << "Pre Increment: " << ++a << endl;

    // Post-decrement
    cout << "Post Decrement: " << a-- << endl;
    cout << "After Post Decrement: " << a << endl;

    // Pre-decrement
    cout << "Pre Decrement: " << --a << endl;

    return 0;
}

/*
Input: None

Output:
Post Increment: 5
After Post Increment: 6
Pre Increment: 7
Post Decrement: 7
After Post Decrement: 6
Pre Decrement: 5

Time Complexity: O(1)
Space Complexity: O(1)
*/