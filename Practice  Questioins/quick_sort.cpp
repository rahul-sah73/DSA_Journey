#include<iostream>
using namespace std;
int partition(int arr[] , int s , int e){
    int pivot  = arr[s];

    int count = 0;
    for(int i = s + 1 ; i <= e ; i++){

        if(arr[i] < pivot)        {
            count++;
        }
     }

     int pivot_index = s + count;

     // place pivot elemetn in to right place 
     swap(arr[s] , arr[pivot_index]);

     // solving left and righ tpart 
     int i = s , j = e ;

     while( i < pivot_index && j > pivot_index){
        while(arr[i] < pivot) {
            i++;
        }

        while(arr[j] >= pivot){
            j--;
        }

        if(i < pivot_index && j > pivot_index){
            swap(arr[i++] , arr[j--]);
        }
     }


     return pivot_index;
}

void quick_sort(int arr[] , int s , int e){
    //base case 
    if(s >= e){
        return;
    }


    //partion 
    int p = partition(arr ,  s ,  e);

    //left part sort
    quick_sort(arr , s , p - 1);

    //right part sport 
    quick_sort(arr , p + 1 , e);
}


int main(){
    
    int arr [] = {5, 2, 9, 1, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    quick_sort(arr , 0 , n - 1);

    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }

}

