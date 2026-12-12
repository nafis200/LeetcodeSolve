#include<bits/stdc++.h>
using namespace std;
vector<int> dailyTemperatures(vector<int>& temperatures) {
     stack<int>st;
     int n = temperatures.size();
     vector<int>ans(n, 0);

     for(int i = n - 1; i >= 0; i--){
        while(!st.empty() && temperatures[st.top()] <= temperatures[i]){
            st.pop();
        }

        if(!st.empty()){
            int res = st.top() - i;
            ans[i] = res;
        }
        st.push(i);
     }
     return ans;
}
int32_t main(){
    vector<int>temp={73,74,75,71,69,72,76,73};

    vector<int>ans = dailyTemperatures(temp);

    for(auto i : ans){
        cout << i << " ";
    }
}