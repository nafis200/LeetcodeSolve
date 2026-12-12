
#include<bits/stdc++.h>
using namespace std;
vector<int> finalPrices(vector<int>& prices) {
   stack<int>price;
   int n = prices.size();


   for(int i = n - 1; i >= 0; i--){
       while(!price.empty() && prices[i] < price.top()){
          price.pop();
       }
       int x = prices[i];
       if(!price.empty()){
          prices[i] -= price.top();
       }
       price.push(x);
       
   }    
   return prices;
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<int>prices = {8,4,6,2,3};
    prices = finalPrices(prices);
    for(auto i : prices){
        cout << i << " ";
    }
}
