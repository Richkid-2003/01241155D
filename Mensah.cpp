#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. Define the constant string
    const string SECRET_PASS = "Richkid2003"; 
    string input;
    int attempts = 0;
    
    // Bonus: Set a maximum number of attempts
    const int MAX_ATTEMPTS = 3; 

    // 2. Use a do-while loop
    do {
        cout << "Enter password: ";
        cin >> input;

        // Check if the password is correct
        if (input == SECRET_PASS) {
            // 4. Once correct, print Access Granted
            cout << "Access Granted." << endl;
            break; // Exit the loop
        } else {
            // Wrong password logic
            attempts++; 
            
            // 5. Bonus: Check max attempts
            if (attempts >= MAX_ATTEMPTS) {
                cout << "Locked Out." << endl;
                break; // Exit the loop
            }
            
            cout << "Incorrect. Try again." << endl;
        }

    // 3. Keep asking (loop condition matches the do-while logic)
    } while (input != SECRET_PASS && attempts < MAX_ATTEMPTS);

    return 0;
}
