#include<iostream>
using namespace std;
int factorial(int num){
    if (num == 0  ) return 1;
    
    if (num < 0 ) cout << "Invalid number " << endl;

    return num * factorial(num - 1);
}
int permuation(int n , int r ){
    
    return ( factorial(n) ) / ( factorial(n-r) );

}
int main(){

    int n , r ;
    cout << "Enter n and r for calculating permuation " << endl;

    cin >> n >> r ;
    cout << "permutaion is  " << permuation(n , r) << endl;
    

}