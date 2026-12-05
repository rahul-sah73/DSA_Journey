#include<iostream>
#include<vector>
using namespace std;

void reverseastring(vector<char>& s ){

    int st = 0;
    int e = s.size() - 1 ;

    while(st < e){
        swap(s[st] , s[e] );
        st++;
        e--;
    }
}

void reverseword(vector<char>& s){

    int st = 0, e;
    for (int i = 0; i <= s.size(); i++) {
        if (i == s.size() || s[i] == ' ') {
            e = i - 1;
            while (st < e) {
                swap(s[st], s[e]);
                st++;
                e--;
            }
            st = i + 1; 
        }
    }

}

int main(){

    vector<char> s = {'m', 'y', ' ', 'n', 'a', 'm', 'e', ' ', 'i', 's', ' ', 'r', 'a', 'h', 'u', 'l'};

    reverseastring(s);
    reverseword(s);


    for (char c : s){
        cout << c ;
    }

    cout << endl;

}

