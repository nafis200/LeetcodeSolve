
#include<bits/stdc++.h>
using namespace std;

string simplifyPath(string path) {
     stack<string>st;
     int i = 0;
     int n = path.size();

     while(i < n){
        if(path[i] == '/'){
            i++;
            continue;
        }
        string s = "";
        while(i < n && path[i] != '/'){
             s += path[i];
             i++;
        }
        if(!st.empty() && s == ".."){
            st.pop();
        }
        else{
            if(s != "." && s != ".."){
                st.push(s);
            }
        }
     }

     string ans = "";
     if(st.empty()){
        return "/";
     }
    //   b  d 
     while(!st.empty()){
         string x = st.top();
         string y = '/' + x;

         y = y + ans;
         ans = y;
         st.pop();
     }
     return ans;
}

int32_t main(){
    string path = "/.../a/../b/c/../d/./";

    cout << simplifyPath(path) << "\n";
}