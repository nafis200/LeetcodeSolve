#include<bits/stdc++.h>
using namespace std;

void sortColors(vector<int>& nums) {
     int l = 0, r = nums.size() - 1;
     int i = 0, j = 0;

     while(j <= r){
         if(nums[j] == 0){
            swap(nums[i], nums[j]);
            i++;
            j++;
         }
         else if(nums[j] == 1){
            j++;
         }
         else{
            swap(nums[j], nums[r]);
            r--;
         }
     }
}

int32_t main(){
  vector<int>nums = {2, 0, 1};
  sortColors(nums);
  for(auto i : nums){
    cout << i << " ";
  }
}

// 2,0,2,1,1,0