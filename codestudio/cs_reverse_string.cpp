#include <iostream> 
#include<algorithm>
#include <string>
using namespace std;

bool checkPalindrome(string s)
{
    string lower = "";
    for(char c : s){
        if(isalnum(c)){
            lower += tolower(c);
        }
    }

    string original = lower ;
    reverse(lower.begin() , lower.end());

    return original == lower;

}

int main(){
    // string s = {'r' , 'a' , 'h' , 'u' , 'l'};
    string s = {'b' , 'o' , 'b'};
        
    if(checkPalindrome(s) == 1){
        cout << "true" << endl ;
    }
    else {
        cout << "false" << endl;
    }

}