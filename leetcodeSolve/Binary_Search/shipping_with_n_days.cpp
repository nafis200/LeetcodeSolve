
#include<bits/stdc++.h>
using namespace std;

bool minWeight(vector<int>& weights, int days, int weight){
       int n = weights.size();
       long long sum = weights[0];
       if(sum > weight){
         return false;
       }
       int cnt = 1;
       for(int i = 1; i < n; i++){
           if(weights[i] > weight){
              return false;
           }
           if(1LL * sum + weights[i] > weight){
              cnt++;
              sum = weights[i];
           }
           else{
              sum = sum + weights[i];
           }
       }
       if(cnt <= days){
        return true;
       }
       return false;
}

int shipWithinDays(vector<int>& weights, int days) {
     int n = weights.size();
     int ans = 0;
     int l = 1, r = 1e9;
     while(l <= r){
        int mid = (l + r) / 2;
        if(minWeight(weights, days,mid)){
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
   vector<int>weights = {1,2,3,4,5,6,7,8,9,10};
   int days = 5;
   cout << shipWithinDays(weights,days) << "\n";
}