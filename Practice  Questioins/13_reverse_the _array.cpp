#include<iostream>
#include<vector>
using namespace std; 

void reversethearray(vector<int> v){
    int start = 0 , end = v.size() - 1;
    while(start < end ){
        swap(v[start] , v[end] );
        start++;
        end--;
    }

    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] <<" ";
    }
    cout << endl;
}

int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);

    reversethearray(v);


    return 0;

    
}