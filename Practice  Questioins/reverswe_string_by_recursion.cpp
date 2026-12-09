#include<iostream>
using namespace std;

void reverse_String(string& str , int i , int j){
    //base case 
    if(i > j){
        return;
    }

    swap(str[i] , str[j]);
    i++;
    j--;

    //recursice call
    reverse_String(str , i , j);

}

int main(){
    string str;
    cout << "Enter a string" << endl;
    cin >> str;
    reverse_String(str , 0 , str.length() -1);

    cout << "Reversed string is : " << str << endl;

    return 0;
}