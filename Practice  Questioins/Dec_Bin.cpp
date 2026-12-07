#include<iostream>
using namespace std;
int main(){


    int decimalnum;
    cout << "Enter a decimal number " << endl;
    cin >> decimalnum;

    int binarynum = 0 ;
    int placevalue = 1;

    while(decimalnum != 0 ){

        int remainder = decimalnum % 2 ;
        binarynum = binarynum + (remainder * placevalue);

        decimalnum = decimalnum / 2;
        placevalue = placevalue * 10;
    }

    cout << "Binary NUmber is " << binarynum << endl;


}