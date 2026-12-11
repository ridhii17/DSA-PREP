#include <iostream>
using namespace std;

int main() {

    float PI = 3.14;

    // Explicitly convert float into integer
    cout << "Integer Value: " << (int)PI << endl;

    // Convert integer into float before division
    cout << "Division Result: " << (float)10 / 3 << endl;

    return 0;
}

/*
Input: None

Output:
Integer Value: 3
Division Result: 3.33333

Time Complexity: O(1)
Space Complexity: O(1)
*/