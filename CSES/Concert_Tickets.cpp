#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if(!(cin >> n >> m)) return 0;

    multiset<int> tickets;
    for(int i = 0; i<n; i++){
        int prices;
        cin >> prices;
        tickets.insert(prices);
    }

    for(int i = 0; i<m; i++){
        int maxprice;
        cin >> maxprice;

        auto it = tickets.upper_bound(maxprice);

        if(it == tickets.begin()){
            cout << "-1\n";
        }
        else{
            --it;

            cout << *it << '\n';
            tickets.erase(it);
        }
    }
    return 0;
}