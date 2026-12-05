#include<iostream>
#include<vector>
using namespace std;

void movezeros(vector<int>& v ){

    int lastnonzeroindex =  0 ;
    for(int i = 0 ; i < v.size() ; i++){
        if (v[i] != 0){
            swap(v[lastnonzeroindex] , v[i]);
            lastnonzeroindex++;
        }
    }
}


int main(){

    vector<int> v ;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(3);
    v.push_back(12);

    movezeros(v);

    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << " " ;
    }
    cout << endl;

}