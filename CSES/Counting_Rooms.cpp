#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> grid;

const int dr[] = {-1, 1, 0, 0};
const int dc[] = {0, 0, -1, 1};

bool isValid(int r, int c){
    return (r >= 0 && r < n && c >= 0 && c < m);
}

void dfs(int r, int c){
    grid[r][c] = '#';

    for(int i = 0; i<4; i++){
        int nr = r + dr[i];
        int nc = c + dc[i];

        if (isValid(nr, nc) && grid[nr][nc] == '.'){
            dfs(nr, nc);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> m)) return 0;
    
    grid.resize(n);
    for(int i = 0; i<n; i++){
        cin >> grid[i];
    }

    int rooms = 0;

    for(int r = 0; r < n; r++){
        for(int c = 0; c < m; c++){
            if (grid[r][c] == '.'){
                rooms++;
                dfs(r, c);
            }
        }
    }

    cout << rooms << '\n';
    return 0;
}