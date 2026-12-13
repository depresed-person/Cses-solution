#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
void solve(){
    int n;
    cin >> n;
    vector<long long> dp(n+1, 0);
    dp[1] = 1;
    dp[0] = 1;
    for(int j = 2; j<= n; j++){
    for(int i = 1; i<=6; i++) if (j-i >= 0) dp[j] = (dp[j] + dp[j-i]) % MOD;
    }
    cout << dp[n];
    return;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}