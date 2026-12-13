#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<pair<int, int>> timing;
    timing.reserve(t);

    while(t--){
        int a, b;
        cin >> a >> b;
        timing.emplace_back(b, a);
    }

    sort(timing.begin(), timing.end());

    int count = 0;
    int last_time = 0;

    for(const auto& [end, start] : timing){
        if(last_time <= start){
            count++;
            last_time = end;
        }
    }

    cout << count << '\n';
    return 0;
}