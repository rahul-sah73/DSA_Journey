#include<iostream>
using namespace std;

int main(){

    int i = 5;
    int *ptr = &i;
    int **ptr2 = &ptr;

    cout << i << endl;                   // value of i 5
    cout << &i << endl <<endl;           // address of i 0x7fffffffd69c

    cout << ptr << endl;                 // address of i 0x7fffffffd69c
    cout << &ptr << endl;                // address of ptr 0x7fffffffd690
    cout << *ptr << endl << endl;        // value of i 5

    cout << ptr2 << endl;                // address of ptr 0x7fffffffd690
    cout << &ptr2 << endl;               // address of ptr2 0x7fffffffd688    
    cout << *ptr2 << endl;               // address of i 0x7fffffffd69c             
    cout << **ptr2 << endl;              // value of i 5
}