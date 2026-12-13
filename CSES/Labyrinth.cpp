#include <bits/stdc++.h>
using namespace std;

const int dr[] = {-1, 1, 0, 0};
const int dc[] = {0, 0, -1, 1};
const char dir[] = {'U', 'D', 'L', 'R'};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;
    
    vector<string> grid(n);
    pair<int, int> start_pos, end_pos;

    for(int r = 0; r<n; r++){
        cin >> grid[r];
        for(int c = 0; c<m; c++){
            if (grid[r][c] == 'A') start_pos = {r, c};
            else if (grid[r][c] == 'B') end_pos = {r, c};
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<char>> parent_move(n, vector<char>(m, 0));

    queue<pair<int, int>> q;
    q.push(start_pos);
    visited[start_pos.first][start_pos.second] = true;

    bool reached = false;

    while(!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        if(r == end_pos.first && c == end_pos.second){
            reached = true;
            break;
        }

        for(int i = 0; i < 4; i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                if (grid[nr][nc] != '#' && !visited[nr][nc]) {
                    visited[nr][nc] = true;
                    parent_move[nr][nc] = dir[i];
                    q.push({nr, nc});
                }
            }
        }
    }

    if (!reached){
        cout << "NO\n";
        return 0;
    }

    string path = "";
    int curr_r = end_pos.first;
    int curr_c = end_pos.second;

    while(curr_r != start_pos.first || curr_c != start_pos.second){
        char move = parent_move[curr_r][curr_c];
        path += move;

        if (move == 'U') curr_r += 1;
        else if(move == 'D') curr_r -= 1;
        else if(move == 'L') curr_c  += 1;
        else if(move == 'R') curr_c  -= 1;
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.length() << '\n';
    cout << path << '\n';

    return 0;
}