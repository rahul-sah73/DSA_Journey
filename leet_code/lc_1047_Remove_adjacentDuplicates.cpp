#include<iostream>
#include<string>
using namespace std;

string removeDuplicates(string &s) {
        
    string s2 = ""; // creat a string to store a non dublicate character;

    for(char c : s){  // loop through every single character 
        if(!s2.empty() && s2.back() == c){  // check if string is empty if yes the will add element to string and .back() to check last elemnt is equal to new character if yes the will pop last char 

        // and the curicial part is that the the char we compared "c" never were added ;
                                                
            s2.pop_back();
        }
        else{
            s2.push_back(c);
        }
    }
    return s2;
}

int main() {

    string s = "abbaca";

    s = removeDuplicates(s);

    for(char c : s){
        cout << c << " ";
    }
    cout << endl;

    return 0;
}
