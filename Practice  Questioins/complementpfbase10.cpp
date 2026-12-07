#include<iostream>
using namespace std;
int main(){

    int number ;
    cout << "Enter a number : ";
    cin >> number;

    int temp = number;
    int mask = 0;

    while (temp != 0)
    {
        mask = (mask << 1) | 1;
        temp = temp >> 1;

    }

    int complement = ~number & mask;    // or complement = number ^ mask;
    cout << "Complement : " << complement << endl;
}