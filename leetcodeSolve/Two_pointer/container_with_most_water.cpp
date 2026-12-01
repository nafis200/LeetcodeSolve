
// [1,8,6,2,5,4,8,3,7]

#include<bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& height) {
   int n = height.size();
   int l = 0, r = n - 1;
   int width = 0;
   int area = 0;
   int high = 0;
   while(l < r){
      width = r - l;
      high = min(height[l], height[r]);
      area = max(area, width * high);
      
      if(height[l] <= height[r]){
         l++;
      }
      else{
        r--;
      }
   }
   return area;

}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<int>nums = {1,8,6,2,5,4,8,3,7};
    cout << maxArea(nums) << "\n";
}