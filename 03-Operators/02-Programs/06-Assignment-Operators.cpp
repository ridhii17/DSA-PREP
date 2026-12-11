#include <iostream>
using namespace std;

int main() {

    int a = 10;

    cout << "Initial Value: " << a << endl;

    // Addition assignment
    a += 5;
    cout << "After += : " << a << endl;

    // Subtraction assignment
    a -= 3;
    cout << "After -= : " << a << endl;

    // Multiplication assignment
    a *= 2;
    cout << "After *= : " << a << endl;

    // Division assignment
    a /= 4;
    cout << "After /= : " << a << endl;

    // Modulus assignment
    a %= 3;
    cout << "After %= : " << a << endl;

    return 0;
}

/*
Input: None

Output:
Initial Value: 10
After += : 15
After -= : 12
After *= : 24
After /= : 6
After %= : 0

Time Complexity: O(1)
Space Complexity: O(1)
*/