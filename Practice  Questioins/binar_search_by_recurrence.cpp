#include<iostream>
using namespace std;

bool binarysearch( int* arr , int st , int end , int key){
    //base case
    if(st > end){
        return false;
    }

    int mid = st + (end - st)/2;

    if(arr[mid] == key){
        return true;
    }
    else if(arr[mid] < key){
        return binarysearch(arr , mid+1 , end , key);
    }
    else{
        return binarysearch(arr , st , mid-1 , key);
    }
}

int main(){
    int arr[5] = {1,2,3,4,5};
    int size = 5;
    int key;
    cout << "Enter the key to search: ";
    cin >> key;

    bool ans = binarysearch(arr , 0 , size-1 , key);
    if(ans){
        cout << "Key found : " << endl;
    }
    else{
        cout << "Key not found" << endl;
    }
}