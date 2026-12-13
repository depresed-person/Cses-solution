#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> sticks(n);
    for(int i = 0; i<n; i++) cin >> sticks[i];

    sort(sticks.begin(), sticks.end());

    long long ans = 0;
    long long counter = sticks[(n-1)/2];

    for(int i = 0; i<n; i++){
        ans += abs(sticks[i] - counter);
    }
    cout << ans;
    return 0;
}