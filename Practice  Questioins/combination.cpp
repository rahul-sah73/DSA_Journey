#include<iostream> 
using namespace std;

int factorial(int num){
    if (num == 0 ) return 1;

    if (num < 0 ) cout << "Invalid number " << endl;

    return num * factorial(num -1 );
}
int combination(int n , int r){

    return (factorial(n) / (factorial(r) * factorial(n - r)));

}

int main(){
    int n , r ;
    cout << "Enter n and r for calculating combination " << endl;

    cin >> n >> r ;
    cout << "combination is  " << combination(n , r) << endl;
}