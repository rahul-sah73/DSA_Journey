#include<iostream>
using namespace std ;
int main(){

    int row;
     cout << "Enter the number of rows of the array:" << endl;
     cin >> row ;

     int** arr = new int*[row];
     int* col = new int[row];

     for(int i = 0 ; i < row ; i++){
        cout << "Enter the number of columns of row " << i+1 << ":" << endl;
         cin >> col[i];
        arr[i] = new int[col[i]];
        
     }

        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col[i] ; j++){
                cin >> arr[i][j];
            }
        }

        cout << "The jagged array is:" << endl;
        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col[i] ; j++){
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }

        for(int i = 0 ; i < row ; i++){
            delete [] arr[i];
        }
        delete [] arr;
}