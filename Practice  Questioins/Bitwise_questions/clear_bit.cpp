#include<iostream>
using namespace std;

int main(){
    int num , position;
    cout << "Enter the number and the position to clear the bit " << endl;
    cin >> num >> position ;

    num = num & ~(1  << position);
    cout << "The number after clearing the bit at position " << position << " is: " << num << endl;
}