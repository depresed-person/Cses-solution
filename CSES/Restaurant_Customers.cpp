#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<pair <int, int>> events;
    events.reserve(2*n);

    for(int i = 0; i<n; i++){
        int a, b;
        cin >> a >> b;
        events.emplace_back(a, 1);
        events.emplace_back(b, -1);
    }

    sort(events.begin(), events.end());

    int current_customers = 0;
    int max_customers = 0;

    for(const auto& [time, delta] : events){
        current_customers += delta;
        max_customers = max(current_customers, max_customers);
    }

    cout << max_customers << '\n';
    return 0;
}