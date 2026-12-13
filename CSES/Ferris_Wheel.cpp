#include <bits/stdc++.h>
using  namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;
    cin >> x >> y;

    vector<int> weights(x);
    for(int i = 0; i < x; i++){
        cin >> weights[i];
    }

    sort(weights.begin(), weights.end());

    int i = 0, j = x - 1, ans = 0;

    while(i <= j){
        int total = weights[i] + weights[j];
        if (total <= y){
            i++;
        }
        j--;
        ans++;
    }

    cout << ans;
    return 0;
}