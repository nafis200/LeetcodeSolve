
#include<bits/stdc++.h>
using namespace std;

int removeElement(vector<int>& nums, int val) {
    int n = nums.size();

    int i = 0, j = 0;

    for(j; j < n; j++){
        if(nums[j] != val){
            nums[i] = nums[j];
            i++;
        }
    }

    return i;
}

int32_t main(){
   vector<int>nums = {0,1,2,2,3,0,4,2};
   int val = 2;

   int ans = removeElement(nums, val);

   cout << ans << "\n";

   for(auto i : nums){
      cout << i << " ";
   }
}