        // k = k%nums.size();   //if rotations are greater than size of array 

        // reverse(nums.begin(),nums.end());    //reverse whole array
        // reverse(nums.begin(),nums.begin()+k);   //reverse 1st k rotation
        // reverse(nums.begin()+k,nums.end());    //reverse remaining elements of array


        

#include<iostream>
#include<vector>
using namespace std;

void rotate(vector<int>& nums, int k) {
        
        vector<int> temp(nums.size());
        for(int i = 0 ; i < nums.size() ; i++ ){
            temp[(i + k) % nums.size()] = nums[i];
        }

        nums = temp;
    
}

int main(){
    vector<int> v = {1 , 2 , 3 , 4 , 5 };
    rotate(v , 3);

    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << " " ;
    }

    return 0;
}

