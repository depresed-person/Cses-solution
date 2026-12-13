#include <bits/stdc++.h>

using namespace std;

int main(){
    long long count = 0;
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) cin >> nums[i];
    int maximum = nums[0];
    for(int i = 1; i < n; i++){
        if (nums[i] < maximum){
            count +=   maximum - nums[i];
        }
        maximum = max(maximum, nums[i]);
    }
    cout << count;
    return 0;
}