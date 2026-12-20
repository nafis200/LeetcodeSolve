
#include<bits/stdc++.h>
using namespace std;

int countNegatives(vector<vector<int>>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    
    int i = 0, j = m - 1;
    int ans = 0;

    while(i < n && j >= 0){
        if(grid[i][j] < 0){
            ans += (n - i);
            j--;
        }
        else{
            i++;
        }
    }
    return ans;
}


int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<vector<int>> grid = {
    {4, 3, 2, -1},
    {3, 2, 1, -1},
    {1, 1, -1, -2},
    {-1, -1, -2, -3}
};
  cout << countNegatives(grid) << "\n";
}