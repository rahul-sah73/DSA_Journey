#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1 , 2 ,1 , 4, 4};
    int unique = 0;
    int length = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < length; i++)
    {

        unique = unique ^ arr[i];

    }
    
    cout << "The uniques element in the array is : " << unique <<  endl;
    return 0;
}