#include <iostream>
using namespace std;

int main() {

    // Print numbers from 1 to 5 except 3
    for (int i = 1; i <= 5; i++) {

        // Skip current iteration when i equals 3
        if (i == 3) {
            continue;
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
4
5

Time Complexity: O(1) for fixed iterations
Space Complexity: O(1)
*/