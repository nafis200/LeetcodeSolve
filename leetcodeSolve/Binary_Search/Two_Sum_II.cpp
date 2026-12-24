
#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& numbers, int target) {
     int n = numbers.size();
     int l = 0, r = n - 1;
     vector<int>ans;
     while(l < r){
          if(numbers[l] + numbers[r] == target){
             ans.push_back(l + 1);
             ans.push_back(r + 1);
             break;
         }
        
         else if(numbers[l] + numbers[r] > target){
              r--;
         }
         else{
             l++;
         }
     }
     return ans;
}
int32_t main(){
    vector<int>nums={2,7,11,15};
    int target = 9;

    vector<int>ans = twoSum(nums, target);

    cout << ans[0] << " " << ans[1] << "\n";
}