#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // Maps a value to its most recent 0-based index
    map<int, int> last_seen;
    
    int l = 0;
    long long total_subarrays = 0; // Can reach n*(n+1)/2, requires 64-bit int

    for (int r = 0; r < n; ++r) {
        // If a[r] was seen inside or after the current left window, shift left
        if (last_seen.count(a[r])) {
            l = max(l, last_seen[a[r]] + 1);
        }

        last_seen[a[r]] = r;
        total_subarrays += (r - l + 1);
    }

    cout << total_subarrays << "\n";

    return 0;
}