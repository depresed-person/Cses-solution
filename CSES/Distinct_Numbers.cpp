#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    set<int> unique_nums;

    while(n--){
        int m;
        cin >> m;

        unique_nums.insert(m);
    }

    cout << unique_nums.size() << '\n';
    return 0;
}