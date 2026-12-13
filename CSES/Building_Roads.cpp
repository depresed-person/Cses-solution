#include <bits/stdc++.h>
using namespace std;

void dfs(int node, const vector<vector<int>> & neighbor, vector<bool> & visited){
    visited[node] = true;
    for(int adj : neighbor[node]){
        if(!visited[adj]){
            dfs(adj, neighbor, visited);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector <int>> neighbors(n+1);
    while(m--){
        int u, v;
        cin >> u >> v;
        neighbors[u].push_back(v);
        neighbors[v].push_back(u);
    }

    vector<bool> visited(n+1, false);
    vector<int> rep;

    for(int i = 1; i<=n; i++){
        if (!visited[i]){
            rep.push_back(i);
            dfs(i, neighbors, visited);
        }
    }

    cout << rep.size() - 1 << '\n';

    for(int i = 0; i < rep.size() - 1; i++){
        cout << rep[i] << ' ' << rep[i+1] << '\n';
    }

}