#include <iostream>
using namespace std;

int main() {

    // Integer division
    cout << "Integer Division: " << 10 / 3 << endl;

    // Floating-point division
    cout << "Float Division: " << 10.0 / 3 << endl;

    // Automatic type conversion
    int a = 10;
    float b = a;

    cout << "Converted Value: " << b << endl;

    return 0;
}

/*
Input: None

Output:
Integer Division: 3
Float Division: 3.33333
Converted Value: 10

Time Complexity: O(1)
Space Complexity: O(1)
*/