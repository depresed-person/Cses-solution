#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<int> numbers(n+1);
    vector<int> pos(n+1);
    for(int i = 1; i<=n; i++){
        cin >> numbers[i];
        pos[numbers[i]] = i; 
    }

    int round = 1;
    for(int i = 2; i<=n; i++){
        if (pos[i] < pos[i-1]){
            round++;
        }
    }

    while(m--){
        int a, b;
        cin >> a >> b;

        int u = numbers[a];
        int v = numbers[b];

        set<pair <int, int>> affected_pair;
        if (u > 1) affected_pair.insert({u-1, u});
        if (u < n) affected_pair.insert({u, u+1});
        if (v > 1) affected_pair.insert({v-1, v});
        if (v < n) affected_pair.insert({v, v+1});

        for(const auto &p: affected_pair){
            if (pos[p.first] > pos[p.second]){
                round--;
            }
        }

        swap(numbers[a], numbers[b]);
        swap(pos[u], pos[v]);

        for(const auto &p : affected_pair){
            if (pos[p.first] > pos[p.second]){
                round++;
            }
        }

        cout << round << '\n';
    }

    return 0;
}