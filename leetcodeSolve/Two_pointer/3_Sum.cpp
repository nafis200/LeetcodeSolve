
// -1,0,1,2,-1,-4

//  0 -1 -1 1 2 4



#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
   sort(nums.begin(),nums.end());
   
   int n = nums.size();
   vector<vector<int>>ans;
   for(int i = 0; i < n - 2; i++){
      if(i > 0 && nums[i] == nums[i - 1]){
        continue;
      }
      
      int l = i + 1;
      int r = n - 1;
      int sum = 0;
      while(l < r){
        vector<int>res;
         if(l > i + 1 && nums[l] == nums[l - 1]){
            l++;
            continue;
         }
         if(r < n - 1 && nums[r] == nums[r + 1]){
            r--;
            continue;
         }
         if(nums[i] + nums[l] + nums[r] == 0){
             res.push_back(nums[i]);
             res.push_back(nums[l]);
             res.push_back(nums[r]);
             ans.push_back(res);
             l++;
             r--;
         }
         else if(nums[i] + nums[l] + nums[r] > 0){
             r--;
         }
         else{
            l++;
         }
      }
   }
   return ans;
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<int>nums = {-1,0,1,2,-1,-4};

    vector<vector<int>>ans = threeSum(nums);

    for(auto v : ans){
        cout << "[";
        for(auto i : v){
            cout << i << " ";
        }
        cout << "\n";
    }
}