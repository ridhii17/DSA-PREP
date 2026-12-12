#include <iostream>
using namespace std;

int main() {

    int i = 1;

    // Execute body before checking condition
    do {

        cout << i << endl;

        i++;

    } while (i <= 5);

    return 0;
}

/*
Input: None

Output:
1
2
3
4
5

Time Complexity: O(1) for fixed iterations
Space Complexity: O(1)
*/