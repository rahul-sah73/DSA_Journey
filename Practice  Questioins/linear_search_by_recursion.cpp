#include<iostream>
using namespace std;

int linearsearch(int arr[] , int size , int key){
    //base case
    if(size == 0){
        return 0;
    }

    if(arr[0] == key){
        return 1;
    }
    else{
        int remainingPart = linearsearch(arr+1 , size-1 , key);
        return remainingPart;

    }
}

int main(){
    int arr[5] = {1,2,3,4,5};
    int size = 5;
    int key;
    cout << "Enter the key to search: ";
    cin >> key;

    int ans = linearsearch(arr , size , key);
    if(ans){
        cout << "Key found : " << endl;
    }
    else{
        cout << "Key not found" << endl;
    }
}