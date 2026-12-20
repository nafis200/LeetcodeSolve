
#include<bits/stdc++.h>
using namespace std;

//  5 6

//  1 3 2

int findPeakElement(vector<int>& nums) {
      int n = nums.size();
      int l = 0, r = n - 1;
      while(l < r){
         int mid = (l + r) / 2;
         if(nums[mid] < nums[mid + 1]){
            l = mid + 1;
         }
         else{
            r = mid;
         }
      }
      return l;
}
int32_t main(){
    vector<int>nums = {1, 2, 1, 3, 5, 6, 4};

    cout << findPeakElement(nums) << "\n";
}

//  1,2,1,3,5,6,4

//          3   6

//  3 