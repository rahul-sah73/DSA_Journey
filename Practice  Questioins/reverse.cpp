#include <iostream>
#include <climits> // Standard header for INT_MAX

using namespace std;

int main() {
    int number;
    cout << "Enter a number : ";
    cin >> number;
    int reverse = 0;

    while (number > 0) {
        int rem = number % 10;

        if (reverse > INT_MAX / 10 || (reverse == INT_MAX / 10 && rem > 7)) {
            cout << "Overflow occurred" << endl;
            return 1;
        }

        reverse = reverse * 10 + rem;
        number = number / 10;
    }
    
    cout << "Reversed number is: " << reverse << endl;
    return 0;
}
