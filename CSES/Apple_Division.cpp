#include <bits/stdc++.h>
using namespace std;

long long solve(int index, long long current_Sum, long long total_Sum, const vector <long long> &weights){
    if (index == weights.size()){
        return abs(2*(current_Sum) - total_Sum);
    }

    long long include_apple = solve(index + 1, current_Sum + weights[index], total_Sum, weights);
    long long exclude_apple = solve(index + 1, current_Sum, total_Sum, weights );

    return min(include_apple, exclude_apple);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long sum = 0;
    cin >> n;

    vector<long long> weights;
    for(int i = 0; i < n; i++){
        long long m;
        cin >> m;
        sum += m;
        weights.push_back(m);
    }

    cout << solve(0, 0, sum, weights);
    
    return 0;
}