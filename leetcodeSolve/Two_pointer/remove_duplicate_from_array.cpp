

#include<bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int>& nums){
    int n = nums.size();
    int i = 0;
    
    for(int j = 1; j < n; j++){
       if(nums[i] != nums[j]){
          nums[i + 1] = nums[j];
          i++;
       }
    }
    return i + 1;
}
 
int32_t main(){
    vector<int>nums = {0,0,1,1,1,2,2,3,3,4};

    int ans = removeDuplicates(nums);

    cout << ans << "\n";

    for(auto i : nums){
        cout << i << " ";
    }
}