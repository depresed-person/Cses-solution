#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i = 0; i<n; i++) cin >> coins[i];
    
    vector<int> dp(x+1, 0);
    dp[0] = 1;
    for(int i = 1; i<=x; i++){
        for(int j = 0; j<n; j++){
            int c = i - coins[j];
            if(c >= 0){
                dp[i] += dp[c];
            }
        }
        if (dp[i] >= MOD) dp[i] %= MOD;
    }
    cout << dp[x];
    return 0;
}