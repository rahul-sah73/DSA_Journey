#include<iostream>
using namespace std;
int main(){
    int number , position;
    cout << "Enter the number and the position to toggle the bit " << endl;
    cin >> number >> position;

    number = number ^ (1 << position);
    cout << "The number after toggling the bit at position " << position << " is: " << number << endl;
    
    return 0;
}