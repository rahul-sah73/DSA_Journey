#include<iostream>
using namespace std;
int factorial(int num){

    if (num == 0 ) return 1;

    return num * factorial(num - 1 );

}
int main(){

    int number ;
    cout << "Enter a number " << endl ;
    cin >> number ;

    cout << "The Factorial of number " << number  << "  " << factorial(number) << endl;

}