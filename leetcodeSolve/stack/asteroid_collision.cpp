

#include<bits/stdc++.h>
using namespace std;
vector<int> asteroidCollision(vector<int>& asteroids) {
    vector<int>ans;
    for(auto i : asteroids){
        bool distroy = false;

        while(!ans.empty() && i < 0 && ans.back() > 0){
             int x = ans.back();
             if(abs(i) > abs(x)){
                ans.pop_back();
             }
             else if(abs(i) == abs(x)){
                 ans.pop_back();
                 distroy = true;
                 break;
             }
             else{
                distroy = true;
                break;
             }
        }

        if(!distroy){
             ans.push_back(i);
        }
        
    }
    return ans;
}
int32_t main(){
    vector<int>asteroids = {3,5,-6,2,-1,4};

    vector<int>ans = asteroidCollision(asteroids);

    for(auto i : ans){
        cout << i << " ";
    }
}