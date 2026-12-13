#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<string> grid(n);
    for(int i = 0; i<n; i++) {
        cin >> grid[i];
    }
    
    if ((grid[0][0] == '*') || (grid[n-1][n-1] == '*')){
        cout << 0;
        return 0;
    }

    vector<vector<int>> dp(n, vector<int>(n, 0));
    dp[0][0] = 1;

    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            char c = grid[i][j];
            if (c == '*'){
                dp[i][j] = 0;
                continue;
            }
            
            if (i>0){
                dp[i][j] = (dp[i-1][j] + dp[i][j]) % (MOD);
            }
            if (j>0){
                dp[i][j] = (dp[i][j-1] + dp[i][j]) % (MOD);
            }
        }
    }

    cout << dp[n-1][n-1] << '\n';


    return 0;
}