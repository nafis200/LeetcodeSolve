
#include<bits/stdc++.h>
using namespace std;
int characterReplacement(string s, int k) {
     int n = s.size();
     int ans = 0;
     
     for(char c = 'A'; c <= 'Z'; c++){
         int l = 0;
         int r = 0;
         int count = 0;
         while(r < n){
            if(s[r] != c){
                count++;
            }
            while(count > k){
                if(s[l] != c){
                    count--;
                }
                l++;
            }
            ans = max(ans, r - l + 1);
            r++;
         }
     }
     return ans;
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    string s = "AABABBA";
    int k = 1;
    cout << characterReplacement(s, k) << "\n";
}