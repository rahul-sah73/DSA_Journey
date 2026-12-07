#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the size of the array:" << endl;
    cin >> n ;

    int* arr = new int[n];   // This line dynamically allocates memory for an array of size n.

    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    for(int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[]  arr;   // This step is necessary to free the dynamically allocated memory for the array.
    return 0;
}