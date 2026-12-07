#include<iostream>
#include <cmath>
using namespace std;
int main(){

    int binaryNum;
    cout << "Enter a Binary Number " << endl;
    cin >> binaryNum;

    int decimalnum = 0;
    int power = 0;

    while (binaryNum != 0){

        int lastdigit = binaryNum % 10 ;
        decimalnum = decimalnum + lastdigit * pow(2 , power);


        binaryNum = binaryNum / 10;
        power++;
    }

    cout << "Decimal Number: " << decimalnum << endl;
    return 0;
}


