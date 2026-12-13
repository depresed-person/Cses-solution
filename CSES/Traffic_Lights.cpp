#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, n;
    if (!(cin >> x >> n)) return 0;

    set<int> lights = {0, x};
    multiset<int> lengths = {x};

    for (int i = 0; i < n; ++i) {
        int p;
        cin >> p;

        auto it = lights.upper_bound(p);
        int right = *it;
        int left = *prev(it);

        lengths.erase(lengths.find(right - left));

        lengths.insert(p - left);
        lengths.insert(right - p);

        lights.insert(p);

        cout << *lengths.rbegin() << (i + 1 == n ? "" : " ");
    }
    cout << "\n";

    return 0;
}