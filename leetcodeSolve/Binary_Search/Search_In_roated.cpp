

#include<bits/stdc++.h>
using namespace std;

//  3 5 1

int search(vector<int>& nums, int target) {
    int n = nums.size();
    int l = 0, r = n - 1;
    int ans = -1;

    while(l <= r){
        int mid = l + (r - l) / 2;
        if(nums[mid] == target){
             ans = mid;
             break;
        }
        if(nums[l] <= nums[mid]){
           if(nums[l] <= target && nums[mid] > target){
                r = mid - 1;
           }
           else{
               l = mid + 1;
           }
        }
        //  4 5 6 7 0 1 2 
        else{
            if(nums[mid] < target && nums[r] >= target){
               l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        
    }
    return ans;
}
int32_t main(){
   vector<int>nums={4,5,6,7,0,1,2};
   int target = 0;

   cout << search(nums, target) << "\n";
}