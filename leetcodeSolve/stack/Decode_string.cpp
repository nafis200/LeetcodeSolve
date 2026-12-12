
// c
// 2  a
// 3  ""

#include<bits/stdc++.h>
using namespace std;
string decodeString(string s) {
     stack<int>nums;
     stack<string>words;
     int n = s.size();
     string ans;
     string cur = "";
     string prev = "";
     int num = 0;
     for(int i = 0; i < n; i++){   
         if(isdigit(s[i])){
            num = num * 10 + s[i] - '0';
         }
         else if(isalpha(s[i])){
             cur += s[i];
         }
         else if(s[i] == '['){
             nums.push(num);
             words.push(cur);
             cur = "";
             num = 0;
         }
         else{
            string temp = "";
            string prev = words.top();
            words.pop();
            int k = nums.top();
            nums.pop();
            
            for(int j = 0; j < k; j++){
                 temp += cur;
            }
             cur = prev + temp;
         }
     }
     return cur;
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string s = "3[a2[c]]";

    cout << decodeString(s) << "\n";
}