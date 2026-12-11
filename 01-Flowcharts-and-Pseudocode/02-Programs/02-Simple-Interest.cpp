/*
Problem: Calculate Simple Interest.

Formula:
SI = (P * R * T) / 100

P = Principal
R = Rate
T = Time

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {

    double principal, rate, time;

    cout << "Enter Principal Amount: ";
    cin >> principal;

    cout << "Enter Rate of Interest: ";
    cin >> rate;

    cout << "Enter Time: ";
    cin >> time;

    double SI = (principal * rate * time) / 100;

    cout << "Simple Interest = " << SI << endl;

    return 0;
}