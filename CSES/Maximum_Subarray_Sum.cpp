#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long val;
    cin >> val;

    long long current_sum = val;
    long long max_Sum = val;

    for(int i = 1; i<n; i++){
        cin >> val;
        
        current_sum = max(val, current_sum + val);
        max_Sum = max(max_Sum, current_sum);
    }

    cout << max_Sum;
    return 0;
}