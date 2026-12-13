#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    queue<int> q;
    vector<bool> visited(n+1, false);
    vector<int> parent(n+1, 0);

    q.push(1);
    visited[1] = true;

    while(!q.empty()){
        int curr = q.front();
        q.pop();

        for(int neighbor : adj[curr]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                parent[neighbor] = curr;
                q.push(neighbor);
            }
        }
    }

    if (!visited[n]) cout << "IMPOSSIBLE\n";
    else{
        vector<int> route;
        int curr = n;
        while(curr != 0) {
            route.push_back(curr);
            curr = parent[curr];
        }
        reverse(route.begin(), route.end());
        cout << route.size() << '\n';
        for (size_t i = 0; i < route.size(); i++){
            cout << route[i] << (i == route.size() - 1 ? "" : " ");
        }
        cout << '\n';
    }

}