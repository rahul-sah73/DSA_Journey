#include<iostream>
#include<string>
#include<vector>
using namespace std;

int  compression(vector<char>& chars){
    int i = 0 ;
    int ansindex = 0;
    int n = chars.size();

    while(i < n){
        int j = i + 1;
        int count = 1;
        while( j < n && chars[j] == chars[i]){
            count++;
            j++;
        }

        // you will exit this while loop only if you found new char or traversed the whole loop

        // now store the character for you counted 
        chars[ansindex++] = chars[i]; // initially index = 0 and this index will increase and i = 0 at this 
                                      // for char which we counted was stored  only char was not it count 
                                      
        if(count > 1 ) {
            // now conver count to string if it > 1 
            string cnt = to_string(count);

            for(char c : cnt){
                chars[ansindex++] = c;

            }

        }

        // now to to new character index 
        i = j;

        
    }

    return ansindex;
}


int main() {
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};

    int newindex = compression(chars);

    for(int i = 0 ; i < newindex ; i++){
        cout <<  chars[i] << " " ;
    }
    cout << endl;

}
