#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;

    // 1. Ask the user for an integer
    cout << "Enter an integer: ";
    cin >> number;

    // --- APPROACH 1: Standard If/Else ---
    // 2. Use Modulo (%) to check if it divides by 2 evenly (remainder is 0)
    if (number % 2 == 0) {
        // 3. Print "Even"
        cout << "(If/Else): Even" << endl;
    } else {
        // 3. Print "Odd"
        cout << "(If/Else): Odd" << endl;
    }

    // --- APPROACH 2: Ternary Operator ---
    // 4. Rewrite using Ternary
    // Syntax: (condition) ? value_if_true : value_if_false;
    string result = (number % 2 == 0) ? "Even" : "Odd";
    cout << "(Ternary): " << result << endl;

    return 0;
}
