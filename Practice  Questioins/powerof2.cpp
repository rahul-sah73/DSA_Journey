#include<iostream>
using namespace std;

bool ispoweroftwo(int num){
    if (num <= 0) return false;

    while (num > 1) {   
        if (num % 2 != 0) {
            return false;  
        }
        num = num / 2;
    }
    return true;
}

bool ispoweroftwo2(int num){
    if (num<= 0) return false;

    return (num & (num - 1)) == 0;
}
int main(){
    int inputNum;
    cout << "Enter a number: ";
    cin >> inputNum;

    if (ispoweroftwo(inputNum)) {
        cout << inputNum << " is a power of 2." << endl;
    } else {
        cout << inputNum << " is NOT a power of 2." << endl;
    }

    return 0;
}