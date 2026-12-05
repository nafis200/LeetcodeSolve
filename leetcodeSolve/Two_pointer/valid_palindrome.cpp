
#include<bits/stdc++.h>
using namespace std;
bool isPalindrome(string s) {
    
    int i = 0;
    int n = s.size();
    for(int j = 0; j < n; j++){
        if(s[j] >= 'a' && s[j] <= 'z'){
             s[i] = s[j];
             i++;
        }
        else if(s[j] >= 'A' && s[j] <= 'Z'){
             s[i] = tolower(s[j]);
             i++;
        }
        else if(s[j] - '0' >= 0 && s[j] - '0' <= 9){
              s[i] = s[j];
              i++;
        }
    }

    bool ok = true;
    int l = 0, r = i - 1;
    while(l <= r){
        if(s[l] != s[r]){
            ok = false;
        }
        l++;
        r--;
    }
     
    return ok;
}

bool validPalindrome(string s) {
     
}

int32_t main(){
    string s = "A man, a plan, a canal: Panama";

    cout << isPalindrome(s) << "\n";
}
