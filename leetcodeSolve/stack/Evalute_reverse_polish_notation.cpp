
#include<bits/stdc++.h>
using namespace std;
int evalRPN(vector<string>& tokens) {
    int n = tokens.size();
    stack<int>ans;
    for(int i = 0; i < n; i++){
        string s = tokens[i];

        if(s == "+"){
           int x = ans.top();
           ans.pop();
           int y = ans.top();
           ans.pop();
           int res = x + y;
           ans.push(res);
        }
         else if(s == "-"){
           int x = ans.top();
           ans.pop();
           int y = ans.top();
           ans.pop();
           int res = y - x;
           ans.push(res);
        }
        else if(s == "*"){
           int x = ans.top();
           ans.pop();
           int y = ans.top();
           ans.pop();
           int res = y * x;
           ans.push(res);
        }
        else if(s == "/"){
           int x = ans.top();
           ans.pop();
           int y = ans.top();
           ans.pop();
           int res = y / x;
           ans.push(res);
        }
        else{
            ans.push(stoi(s));
        }
    }        
    return ans.top();
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    vector<string>tokens = {"10","6","9","3","+","-11","*","/","*","17","+","5","+"};

    cout << evalRPN(tokens) << "\n";
}