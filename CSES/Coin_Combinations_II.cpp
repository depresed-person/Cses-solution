#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;
    
    vector<int> coins(n);
    for(int i = 0; i<n; i++) cin >> coins[i];

    vector<int> dp(x+1, 0);
    dp[0] = 1;

    for(int c : coins){
        for(int i = 1; i <= x; i++){
            int x = i - c;
            if (x >= 0){
                dp[i] += dp[x];
            }
            if (dp[i] >= MOD){
                dp[i] %= MOD;
            }
        }
    }

    cout << dp[x];
    return 0;
}