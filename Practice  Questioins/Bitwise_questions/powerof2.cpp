#include<iostream>
using namespace std;
int main(){
    int number;
    cout << "Enter a number " << endl;
    cin >> number;

    if ( number & (number - 1)){
        cout << "The number is not a power of 2 " << endl;

    }
    else {
        cout << " The number is a power of 2  " << endl;

    }
}