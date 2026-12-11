#include <iostream>
using namespace std;

int main() {

    int age = 22;
    bool isStudent = true;

    // Logical AND
    cout << "AND: "
         << (age >= 18 && isStudent) << endl;

    // Logical OR
    cout << "OR: "
         << (age < 18 || age > 60) << endl;

    // Logical NOT
    cout << "NOT: "
         << (!isStudent) << endl;

    return 0;
}

/*
Input: None

Output:
AND: 1
OR: 0
NOT: 0

Time Complexity: O(1)
Space Complexity: O(1)
*/