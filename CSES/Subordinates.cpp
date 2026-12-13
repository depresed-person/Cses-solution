#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> sub_count;

void dfs(int n){
    sub_count[n] = 0;

    for(int child : adj[n]){
        dfs(child);

        sub_count[n] += 1 + sub_count[child];
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if(!(cin >> n)) return 0;

    adj.assign(n+1, vector<int> ());
    sub_count.assign(n+1, 0);

    for(int i = 2; i <= n; i++){
        int boss;
        cin >> boss;
        adj[boss].push_back(i);
    }

    dfs(1);

    for(int i = 1; i<=n; i++){
        cout << sub_count[i] << ' ';
    }
    return 0;
}