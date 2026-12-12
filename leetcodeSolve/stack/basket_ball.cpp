
#include<bits/stdc++.h>
using namespace std;

int calPoints(vector<string>& operations) {
    int n = operations.size();
    stack<int>st;
    
    for(auto i : operations){
         if(i == "C"){
           if(!st.empty()){
             st.pop();
           }   
         }
         else if(i == "D"){
             int x = st.top();
             x = x * 2;
             st.push(x);
         }
         else if(i == "+"){
            int x = st.top();
            st.pop();
            int y = st.top();
            st.pop();

            int sum = x + y;

            st.push(y);
            st.push(x);
            st.push(sum);
         }
         else{
            int x = stoi(i);
            st.push(x);
         }
    }

    int sum = 0;
    while(!st.empty()){
        sum += st.top();
        st.pop();
    }
    return sum;
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<string>operations = {"5","2","C","D","+"};

    cout << calPoints(operations) << "\n";
}