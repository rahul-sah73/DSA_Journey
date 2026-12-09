#include<iostream>
using namespace std;

bool ispalindrome(string str , int i , int j ){

    //bse case 
    if( i > j){
        return true;
    }

    if(str[i] != str[j]){
        return false;
    }
    else{
        return ispalindrome(str , i+1 , j-1);
    }
}

int main(){
    
    string str;
    cout << "Enter a string" << endl;
    cin >> str;

    if(ispalindrome(str , 0 , str.length() -1)){
        cout << "String is palindrome" << endl;
    }
    else{
        cout << "String is not palindrome" << endl;
    }

    return 0;
}