#include <bits/stdc++.h>
using namespace std;

bool dfs(int u, int current_team, vector<vector<int>> & adj, vector<int> & teams){
    teams[u] = current_team;
    int next_team = 3 - current_team;

    for(int neighbor : adj[u]){
        if (teams[neighbor] == 0){
            if (!dfs(neighbor, next_team, adj, teams)){
                return false;
            }
        } else if (teams[neighbor] == current_team){
            return false;
        }
    }

    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    for(int i = 1; i <= m; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> teams(n+1, 0);
    for(int i = 1; i<= n; i++){
        if(teams[i] == 0){
            if(!(dfs(i, 1, adj, teams))){
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
    }

    for(int i = 1 ;i<=n; i++){
        cout << teams[i] << " ";
    }
    cout << '\n';
    return 0;
}