#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector <int> pos(n);
    for(int i = 0; i<n; i++){
        int val ;
        cin >> val;
        pos[val] = i;
    }

    int round = 1;
    for(int i = 0; i<n; i++){
        if(pos[i+1] < pos[i]){
            round++;
        }
    }

    cout << round << '\n';
    return 0;
}