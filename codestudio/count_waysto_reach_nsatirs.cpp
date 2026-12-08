#include<iostream>
using namespace std;

int  countways(int n){
    //base case
    if(n == 0){
        return 1;
    } 

    if(n < 0){
        return 0;
    }

    return countways(n-1) + countways(n-2);
}

int main(){
    int n;
    cout << "Enter the number of stairs: ";
    cin >> n;

    int ans = countways(n);
    cout << "The number of ways to reach the top is: " << ans << endl;
}