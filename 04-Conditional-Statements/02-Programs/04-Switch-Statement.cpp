#include <iostream>
using namespace std;

int main() {

    int day;

    // Take day number as input
    cout << "Enter day number (1-7): ";
    cin >> day;

    // Match day number with corresponding case
    switch (day) {

        case 1:
            cout << "Monday";
            break;

        case 2:
            cout << "Tuesday";
            break;

        case 3:
            cout << "Wednesday";
            break;

        case 4:
            cout << "Thursday";
            break;

        case 5:
            cout << "Friday";
            break;

        case 6:
            cout << "Saturday";
            break;

        case 7:
            cout << "Sunday";
            break;

        default:
            cout << "Invalid Day";
    }

    return 0;
}

/*
Example Input:
1

Example Output:
Monday

Time Complexity: O(1)
Space Complexity: O(1)
*/