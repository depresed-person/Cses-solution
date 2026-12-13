#include <iostream>
#include <string>

using namespace std;

// Direction mappings: 0=Up, 1=Right, 2=Down, 3=Left
const int dr[4] = {-1, 0, 1, 0};
const int dc[4] = {0, 1, 0, -1};

bool vis[9][9];
int path[48];
int valid_paths = 0;

void dfs(int r, int c, int step) {
    // 1. Early Arrival Pruning
    if (r == 7 && c == 1) {
        if (step == 48) valid_paths++;
        return;
    }

    // 2. Grid Splitting Pruning (Hitting a wall/visited cell straight on)
    // If we can't go up/down, but CAN go left/right -> grid is split.
    if (vis[r - 1][c] && vis[r + 1][c] && !vis[r][c - 1] && !vis[r][c + 1]) return;
    // If we can't go left/right, but CAN go up/down -> grid is split.
    if (vis[r][c - 1] && vis[r][c + 1] && !vis[r - 1][c] && !vis[r + 1][c]) return;

    // Explore valid next steps
    vis[r][c] = true;

    // If the current step in the input string is fixed ('U', 'D', 'L', or 'R')
    if (path[step] != -1) {
        int dir = path[step];
        int nr = r + dr[dir];
        int nc = c + dc[dir];
        if (!vis[nr][nc]) {
            dfs(nr, nc, step + 1);
        }
    } 
    // If the current step is '?' (try all 4 directions)
    else {
        for (int dir = 0; dir < 4; dir++) {
            int nr = r + dr[dir];
            int nc = c + dc[dir];
            if (!vis[nr][nc]) {
                dfs(nr, nc, step + 1);
            }
        }
    }

    // Backtrack
    vis[r][c] = false;
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    if (!(cin >> s)) return 0;

    // Convert string to integer directions for faster processing
    for (int i = 0; i < 48; i++) {
        if (s[i] == 'U') path[i] = 0;
        else if (s[i] == 'R') path[i] = 1;
        else if (s[i] == 'D') path[i] = 2;
        else if (s[i] == 'L') path[i] = 3;
        else path[i] = -1; // '?'
    }

    // Initialize padded grid boundaries
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            if (i == 0 || i == 8 || j == 0 || j == 8) {
                vis[i][j] = true;
            } else {
                vis[i][j] = false;
            }
        }
    }

    // Start DFS at top-left (1-based index due to padding)
    dfs(1, 1, 0);

    cout << valid_paths << "\n";

    return 0;
}