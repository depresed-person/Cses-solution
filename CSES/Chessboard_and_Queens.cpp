#include <bits/stdc++.h>
using namespace std;

vector<string> board(8);
int valid_ways = 0;

bool cool_used[8] = {false};
bool diagonal1[15] = {false};
bool diagonal2[15] = {false};

void solve(int row){
    if (row == 8){
        valid_ways++;
        return;
    }
    
    for(int col = 0; col < 8; col++){
        if (board[row][col] == '*' || cool_used[col] || diagonal1[row + col] || diagonal2[row - col + 7]){
                continue;
        }
        cool_used[col] = true;
        diagonal1[row+col] = true;
        diagonal2[row - col + 7] = true;

        solve(row+1);

        cool_used[col] = false;
        diagonal1[row+col] = false;
        diagonal2[row - col + 7] = false;
    }

    

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    for(int i = 0; i < 8 ; i++){
        cin >> board[i];
    }

    solve(0);

    cout << valid_ways << '\n';
    return 0;
}