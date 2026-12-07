#include<iostream>
using namespace std;

void mergesortedarray(int arr1[], int size1, int arr2[], int size2, int arr3[]) {
    int i = 0, j = 0, k = 0;

    // Merge elements from both arrays
    while(i < size1 && j < size2) {
        if(arr1[i] <= arr2[j]) { // Handles less than AND equal to
            arr3[k] = arr1[i];
            i++;
        }
        else {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of arr1
    while(i < size1) {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    // Copy remaining elements of arr2
    while(j < size2) {
        arr3[k] = arr2[j]; // Fixed: used j instead of i
        j++;
        k++;
    }

    // Print the merged array
    for(int l = 0; l < (size1 + size2); l++) { // Fixed: loop variable is l
        cout << arr3[l] << " ";
    }
    cout << endl;
}

int main() {
    int arr1[5] = {1, 2, 5, 7, 9};
    int arr2[3] = {2, 4, 6};
    int arr3[8] = {0};

    mergesortedarray(arr1, 5, arr2, 3, arr3);
    return 0;
}
