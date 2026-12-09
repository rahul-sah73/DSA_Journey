#include<iostream>
using namespace std;

void bubble_sort(int arr[] , int size){

    //base case
    if(size == 0 || size == 1){
        return;
    }

    for(int i = 0 ; i < size - 1; i++){
        if(arr[i] > arr[i+1]){
            swap(arr[i] , arr[i+1]);

        }
    }

    bubble_sort(arr , size - 1);
}

int main(){

    int arr[] = {5 , 4 , 3 , 2 , 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    bubble_sort(arr , size);
    cout << "Sorted array is : " << endl;
    for(int i = 0 ; i < size ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
