#include <iostream>
using namespace std;

int main() {

    int a = 10;
    int b = 5;

    // Compare two numbers
    cout << "a > b: " << (a > b) << endl;
    cout << "a < b: " << (a < b) << endl;

    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;

    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;

    return 0;
}

/*
Input: None

Output:
a > b: 1
a < b: 0
a >= b: 1
a <= b: 0
a == b: 0
a != b: 1

Time Complexity: O(1)
Space Complexity: O(1)
*/