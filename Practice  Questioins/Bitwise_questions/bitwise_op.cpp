#include<iostream>
using namespace std;
int main(){

    // AND -- &  operater

    /*
     
    5 in binary is 0101
    1 in binary is 0001                                  
    5 & 1 is equals to 0001 which is 1 in decimal

    1 & 1 is equals to 1
    1 & 0 is equals to 0
    0 & 1 is equals to 0
    0 & 0 is equals to 0

    */
    int a = 5 ;
    cout<< "5 & 1 is equals to " << (a & 1) << endl;


    /*
    IN Case of OR -- | operator
    1 | 1 is equals to 1
    1 | 0 is equals to 1
    0 | 1 is equals to 1
    0 | 0 is equals to 0
    
    
    */

    cout<< "5 | 1 is equals to " << (a | 1) << endl;

    /*
    IN Case of XOR -- ^ operator
    1 ^ 1 is equals to 0
    1 ^ 0 is equals to 1
    0 ^ 1 is equals to 1
    0 ^ 0 is equals to 0
    */

    // in xor operater if you have same bits then it will return 0 and if you have different bits then it will return 1

    cout<< "5 ^ 1 is equals to " << (a ^ 1) << endl;

    return 0;


}