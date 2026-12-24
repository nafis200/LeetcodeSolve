
#include<bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>>& matrix, int target) {

     int l = 0;
     int n = matrix.size();
     int m = matrix[0].size();
     int r = n * m - 1;
     bool ans = false;
     while(l <= r){
         int mid = l + (r - l) / 2;
         int row = mid / m;
         int col = mid % m;
         if(matrix[row][col] == target){
             ans = true;
             break;
         }
         else if(matrix[row][col] > target){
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
    {1, 3, 5, 7},
    {10, 11, 16, 20},
    {23, 30, 34, 60}
};

 int target = 6;
 
 cout << searchMatrix(matrix, target) << "\n";

}