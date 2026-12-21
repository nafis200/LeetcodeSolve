
#include<bits/stdc++.h>
using namespace std;

bool minHours(vector<int>& piles, int h, int k){
    int n = (int)piles.size();
    int time = 0;
    for(int i = 0; i < n; i++){
         time += (piles[i] - 1) / k + 1;
         if(time > h){
            return false;
         }
    } 
    return time <= h;
}

int minEatingSpeed(vector<int>& piles, int h) {
     int l = 1, r = 1e9;
     int ans = 0;
     while(l <= r){
         int mid = l + (r - l) / 2;
         if(minHours(piles, h, mid)){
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
    vector<int>piles = {3,6,7,11};
    int h = 8;
    cout << minEatingSpeed(piles, h) << "\n";
}



