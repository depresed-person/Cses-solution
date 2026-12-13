#include <bits/stdc++.h>
using namespace std;

void solve(){

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> tower_top;
    for(int i = 0; i<n; i++){
        int num;
        cin >> num;

        auto it = upper_bound(tower_top.begin(), tower_top.end(), num);

        if (it == tower_top.end()){
            tower_top.push_back(num);
        }

        else{
            *it = num;
        }
    }

    cout << tower_top.size();
    return 0;
}
