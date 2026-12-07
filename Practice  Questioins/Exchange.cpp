#include<iostream>
using namespace std;
int main(){

    int a = 5 ;
    int b = 10 ;

    a= a ^ b ; // a becomes 15 (1111 in binary)
    b= a ^ b ; // b becomes 5 (0101 in binary)
    a= a ^ b ; // a becomes 10 (1010 in binary)

    cout<< "Value of a is " << a << endl;
    cout<< "Value of b is " << b << endl;

}