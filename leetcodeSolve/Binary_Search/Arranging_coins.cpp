
#include<bits/stdc++.h>
using namespace std;

//  3 * 4 / 2

int arrangeCoins(int n) {
    int l = 0, r = n;
    int ans = 0;
    while(l <= r){
        int mid = (l + r) / 2;
        if(((1LL * mid * (mid + 1)) / 2) <= n){
             ans = mid;
             l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }  
    return ans;
}

int32_t main(){
    int n = 8;
    cout << arrangeCoins(n) << "\n";
}