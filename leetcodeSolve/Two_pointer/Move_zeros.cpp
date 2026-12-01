
#include<bits/stdc++.h>
using namespace std;
void moveZeroes(vector<int>& nums) {
    int n = nums.size();
    int i = 0;

    for(int j = 0; j < n; j++){
        if(nums[j]){
            swap(nums[i], nums[j]);
            i++;
        }
    }        
}
int32_t main(){
    vector<int>nums = {0,1,0,3,12};
    moveZeroes(nums);
    for(auto i : nums){
        cout << i << " ";
    }
}

//  0 1 0 3 12

//  1 3 12 0 0 

