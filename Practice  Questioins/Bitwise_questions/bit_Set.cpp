#include<iostream>
using namespace std;
int main(){
    int number ;
    cout << "Enter a number: ";
    cin >> number;

    int i ;
    cout << "Enter the bit position to check: ";
    cin >> i;

    if ((number >> i ) & 1){
        cout << "The bit at position " << i << " is set (1)." << endl;
    }
    else{
        cout << "The bit at position " << i << " is not set (0)." << endl;
    }
}