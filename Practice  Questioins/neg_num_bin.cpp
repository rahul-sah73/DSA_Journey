#include<iostream>
using namespace std;

int binaryofpostivenum(int num){
    int binarynum = 0 ;
    int placevalue = 1;

    while(num != 0 ){
        int remainder = num % 2 ;
        binarynum = binarynum + (remainder * placevalue);
        num = num / 2;
        placevalue = placevalue * 10;
    }
    return binarynum;
}

int findonescomplement (int binarynum){
    int onescomplement = 0;
    int placevalue = 1;

    // Loop exactly 8 times to catch the leading zeros
    for (int i = 0; i < 8; i++) {
        int lastdigit = binarynum % 10 ;
        int complementdigit = 1 - lastdigit;
        
        onescomplement = onescomplement + (complementdigit * placevalue);

        binarynum = binarynum / 10;
        placevalue = placevalue * 10;
    }
    return onescomplement;
}

// FIXED: Handles proper binary carrying logic
int addOneToBinary(int onescomplement) {
    int twoscomplement = 0;
    int placevalue = 1;
    int carry = 1; 

    for (int i = 0; i < 8; i++) {
        int currentDigit = onescomplement % 10;
        int sum = currentDigit + carry;

        if (sum == 2) {
            twoscomplement = twoscomplement + (0 * placevalue);
            carry = 1;
        } 
        else if (sum == 1) {
            twoscomplement = twoscomplement + (1 * placevalue);
            carry = 0;
        } 
        else {
            twoscomplement = twoscomplement + (0 * placevalue);
            carry = 0;
        }

        onescomplement = onescomplement / 10;
        placevalue = placevalue * 10;
    }
    return twoscomplement;
}

int main(){
    int negnum ;
    cout << "Enter a negative number: ";
    cin >> negnum;

    // step 1 : turn negative number into a positive number 
    int posnum = -negnum ;

    // step 2 : find the binary of the positive number
    int binary = binaryofpostivenum(posnum);

    // step 3 : find the 1's complement of the binary number
    int onescomplement = findonescomplement(binary);
    
    // step 4 : add 1 properly using binary arithmetic
    int twoscomplement = addOneToBinary(onescomplement);
    
    cout << "The 2's complement of " << negnum << " is " << twoscomplement << endl;
    
    return 0;
}
