#include<iostream>
using namespace std;

int main(){
    int number ;

    cout << "Enter a number: ";
    cin >> number;

    if (number & 1 ){
        cout << number << " is an odd number "  << endl;
    }
    else{
        cout <<  number  << " is an even number  " << endl;
        
    }
}