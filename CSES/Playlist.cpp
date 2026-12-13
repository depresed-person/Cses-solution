#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> songs(n);
    for(int i = 0; i<n; i++){
        cin >> songs[i];
    }

    map<int, int> last_seen;
    int max_len = 0;
    int left = 0;

    for(int right = 0; right<n; right++){
        int song = songs[right];

        if(last_seen.count(song)){
            left = max(left, last_seen[song] + 1);
        }

        last_seen[song] = right;

        max_len = max(max_len, right - left + 1);
    }

    cout << max_len << '\n';
    return 0;
}