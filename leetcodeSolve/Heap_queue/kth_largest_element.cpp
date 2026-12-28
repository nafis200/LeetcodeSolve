
#include<bits/stdc++.h>
using namespace std;

priority_queue<int,vector<int>,greater<int>>pq;
int x;
KthLargest(int k, vector<int>& nums) {
     x = k;
     for(auto it : nums){
         pq.push(it);
     }        
     while(pq.size() > k){
         pq.pop();
     }
}
    
int add(int val) {
    pq.push(val);
     while(pq.size() > x){
         pq.pop();
     }
    return pq.top(); 
}
int32_t main(){

}

//  3 1 3 2
//  2 2 3 4

//       
//       
