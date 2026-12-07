#include<iostream>
using namespace std;
int main(){
    // Right Shift Operator -- >> operator

    /*
    5 in binary is 0101
    if we right shift it by 1 then it will become 0010 which is 2 in decimal
    if we right shift it by 2 then it will become 0001 which is 1 in decimal
    if we right shift it by 3 then it will become 0000 which is 0 in decimal

    */

   int a = 5 ;
   cout<< "5 >> 1 is equals to " << (a >> 1) << endl;
   cout<< "5 >> 2 is equals to " << (a >> 2) << endl;
   cout<< "5 >> 3 is equals to " << (a >> 3) << endl;

   // Left Shift Operator -- << operator

   /*
   if we left shift it by 1 then it will become 1010 which is 10 in decimal
   if we left shift it by 2 then it will become 10100 which is 20 in decimal
   if we left shift it by 3 then it will become 101000 which is 40 in decimal

   */

   cout<< "5 << 1 is equals to " << (a << 1) << endl;
   cout<< "5 << 2 is equals to " << (a << 2) << endl;
   cout<< "5 << 3 is equals to " << (a << 3) << endl;


   // in right shift operator we are dividing the number by 2 and in left shift operator we are multiplying the number by 2
    
   cout<< "-5 << 1 is equals to " << (-5 << 1) << endl;
   cout<< "-5 >> 1 is equals to " << (-5 >> 1) << endl;


    return 0;
}