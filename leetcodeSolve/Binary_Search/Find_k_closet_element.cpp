

#include<bits/stdc++.h>
using namespace std;

vector<int> findClosestElements(vector<int>& arr, int k, int x) {
    vector<int>ans;
    int l = 0, r = arr.size() - k;
    int mid = 0;
    
    while(l < r){
        mid = l + (r - l) / 2;
        if(x - arr[mid] > arr[mid + k] - x){
            l = mid + 1;
        }
        else{
            r = mid;
        }
    }
    for(int i = l; i < l + k; i++){
         ans.push_back(arr[i]);
    }
    return ans;
 }

 
int32_t main(){
     vector<int>arr = {1,2,3,4,5};
     int k = 4, x = 3;
     vector<int>res = findClosestElements(arr, k, x);

     for(auto i : res){
        cout << i << " ";
     }
}