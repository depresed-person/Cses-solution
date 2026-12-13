#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i = 0; i<n; i++){
        cin >> coins[i];
    }
    vector<int> dp(x+1, 1e9);
    dp[0] = 0;
    for(int i = 1; i<x+1; i++){
        for(int j = 0; j < n; j++){
            if (i - coins[j] >= 0){
                dp[i] = min(dp[i], dp[i- coins[j]] + 1);
            }
        }
    }

    (dp[x] < 1e9) ? cout << dp[x] : cout << -1;
    return;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}