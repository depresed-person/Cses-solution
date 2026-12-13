#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector <vector<int>> dist(n, vector<int>(n, -1));

    int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    queue <pair<int, int>> q;

    q.push({0,0});
    dist[0][0] = 0;

    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        for(int i = 0; i < 8; i++){
            int next_r = r + dx[i];
            int next_c = c + dy[i];

            if(next_r >= 0 && next_r < n && next_c >= 0 && next_c < n){

                if(dist[next_r][next_c] == -1){
                    dist[next_r][next_c] = dist[r][c] + 1;
                    q.push({next_r, next_c});
                }
            }
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << dist[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}