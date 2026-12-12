#include <iostream>
using namespace std;

int main() {

    // Print numbers until i becomes 5
    for (int i = 1; i <= 10; i++) {

        // Exit loop when i equals 5
        if (i == 5) {
            break;
        }

        cout << i << endl;
    }

    return 0;
}

/*
Input: None

Output:
1
2
3
4

Time Complexity: O(1)
Space Complexity: O(1)
*/