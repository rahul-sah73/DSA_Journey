#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

void reverseString(vector<char>& s) {
    reverse(s.begin(),s.end());
}

int main(){
    vector<char> v = {'r' , 'a' , 'h' , 'u' , 'l'};
    reverseString(v);

    for(char c : v){
        cout << c << " ";
    }

    cout << endl;

}