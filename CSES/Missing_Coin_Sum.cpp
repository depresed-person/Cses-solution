#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i =0; i<n; i++) cin >> nums[i];
    
    sort(nums.begin(), nums.end());

    long long target = 1;
    for(int i = 0; i<n; i++){
        if (nums[i] > target){
            break;
        }
        target += nums[i];
    }

    cout << target;
    return 0;
}