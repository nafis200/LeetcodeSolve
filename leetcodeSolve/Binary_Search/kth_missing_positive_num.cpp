
#include<bits/stdc++.h>
using namespace std;
int findKthPositive(vector<int>& arr, int k) {
    int ans = 0;
    int missing = 0;
    int l = 0, r = arr.size() - 1;
    while(l <= r){
        int mid = l + (r - l) / 2;
        int missing1 = arr[mid] - 1 - mid;
        if(missing1 < k){
            l = mid + 1;
            missing = missing1;
            ans = arr[mid];
        }
        else{
            r = mid - 1;
        }
    }

    return ans + k - missing;
}

//  7 = 6
//  7 = 3

int main(){
    vector<int>nums={2,3,4,7,11};
    int k = 5;

    cout << findKthPositive(nums, k) << "\n";
}


//  1  5  9
//  10 11 13
//  12 13 15

// 7        13          

//  1 5 9 10 11 12 13 13 15

