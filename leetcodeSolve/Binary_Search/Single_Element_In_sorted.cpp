
#include<bits/stdc++.h>
using namespace std;
int singleNonDuplicate(vector<int>& nums) {
     int l = 0, r = nums.size() - 1;
     while(l < r){
         int mid = l + (r - l) / 2;
         if(nums[mid] == nums[mid ^ 1]){
             l = mid + 1;
         }
         else{
            r = mid;
         }
     }
     return nums[l];
}
int32_t main(){
    vector<int>nums={1,1,2,3,3,4,4,8,8};
    cout << singleNonDuplicate(nums) << "\n";
}