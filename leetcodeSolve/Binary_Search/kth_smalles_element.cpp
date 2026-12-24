
#include<bits/stdc++.h>
using namespace std;

int kthSmall(vector<vector<int>>& matrix, int nums){
    int count = 0;
    int n = matrix.size() - 1;
    int row = matrix.size() - 1;
    int col = 0;
    while(row >= 0 && col <= n){
        if(matrix[row][col] <= nums){
             count += (row + 1);
             col++;
        }
        else{
            row--;
        }
    }
    return count;
}

int kthSmallest(vector<vector<int>>& matrix, int k) {
      int n = matrix.size();
      int m = matrix[0].size();
      int l = matrix[0][0], r = matrix[n - 1][m - 1];
      int ans = 0;
      while(l <= r){
        int mid = l + (r - l) / 2;
        if(kthSmall(matrix, mid) >= k){
             ans = mid;
             r = mid - 1;
        }
        else{
            l = mid + 1;
        }
      }      
      return ans;
 }
int32_t main(){
    vector<vector<int>> matrix = {
    {1, 5, 9},
    {10, 11, 13},
    {12, 13, 15}
};

 cout << kthSmallest(matrix, 8) << "\n";
 
}