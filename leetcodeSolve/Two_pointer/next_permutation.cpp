

//  1 2 3
//  1 3 2
//  2 1 3
//  2 3 1
//  3 1 2
//  3 2 1

//  1 3 5 4 2


#include<bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& nums) {
     int n = nums.size();
     int i = n - 2;
     while(i >= 0 && nums[i] >= nums[i + 1]){
         i--;
     }

     if(i < 0){
        sort(nums.begin(),nums.end());
        return;
     }

     int j = n - 1;

     while(j >= 0 && nums[i] >= nums[j]){
         j--;
     }
     swap(nums[i], nums[j]);
     reverse(nums.begin() + i + 1, nums.end());

}

int32_t main(){
    vector<int>nums = {1, 3, 5, 4, 2};

    nextPermutation(nums);

    for(auto i : nums){
        cout << i << " ";
    }
}

