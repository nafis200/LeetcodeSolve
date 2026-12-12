
#include<bits/stdc++.h>
using namespace std;

int minSwaps(string s) {
    int n = s.size();
    stack<char>st;
    int imbalanced = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == '['){
            st.push(s[i]);
        }
        else{
            if(st.empty()){
                imbalanced++;
            }
            else{
                st.pop();
            }
        }
    }  
    
    return (imbalanced + 1) / 2;
}

int32_t main(){
   string s = "]]][[[";
   cout << s << "\n";
}