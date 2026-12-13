#include <bits/stdc++.h>
using namespace std;

void solve(int n, int from, int to, int aux){
    if (n == 0){
        return;
    }
    solve(n-1, from, aux, to);
    cout << from << " " << to << "\n";
    solve(n-1, aux, to, from);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    long long totalMoves = (1LL << n) - 1;

    cout << totalMoves << "\n";
    solve(n, 1, 3, 2);


    return 0;
}