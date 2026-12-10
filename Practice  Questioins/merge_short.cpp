#include <iostream>
using namespace std;

void merge(int arr[], int s, int mid, int e);

void mergesort(int arr[], int s, int e){
    // base case
    if(s >= e){
        return;
    }

    int mid = s + (e - s) / 2;

    // left part sort
    mergesort(arr, s, mid);

    // right part sort
    mergesort(arr, mid + 1, e);

    // merge
    merge(arr, s, mid, e);
}

void merge(int arr[], int s, int mid, int e){
    int len1 = mid - s + 1;
    int len2 = e - mid;

    int *first = new int[len1];
    int *second = new int[len2];

    // copy values
    int mainarrayindex = s;
    for(int i = 0; i < len1; i++){
        first[i] = arr[mainarrayindex++];
    }

    mainarrayindex = mid + 1;
    for(int i = 0; i < len2; i++){
        second[i] = arr[mainarrayindex++];
    }

    // merge 2 sorted arrays
    int index1 = 0;
    int index2 = 0;
    mainarrayindex = s;

    while(index1 < len1 && index2 < len2){
        if(first[index1] < second[index2]){
            arr[mainarrayindex++] = first[index1++];
        }
        else{
            arr[mainarrayindex++] = second[index2++];
        }
    }

    // copy remaining elements from either array
    while(index1 < len1){
        arr[mainarrayindex++] = first[index1++];
    }

    while(index2 < len2){
        arr[mainarrayindex++] = second[index2++];
    }

    delete[] first;
    delete[] second;


}

int main(){
    int arr[] = {5, 4, 3, 2, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    mergesort(arr, 0, size - 1);

    cout << "Sorted array is : " << endl;
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}