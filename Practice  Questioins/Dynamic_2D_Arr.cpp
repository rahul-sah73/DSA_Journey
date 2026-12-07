#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the size of the array:" << endl;
    cin >> n;

    int **arr = new int *[n]; // this creates a array of array of size n
    for (int i = 0; i < n; i++)
    {
        arr[i] = new int[n]; // this creates a array of size n for each row
    }


    // for taking input 
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cin >> arr[i][j];

        }
    }


    // for printing the array
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cout << arr[i][j] << " ";   
        }
        cout << endl;
    }


    // for deleting the array
    for(int i = 0 ; i < n ; i++){
        delete [] arr[i];
    }
    delete [] arr;     // for 2d array the deletion order must be from inner to outer array
}