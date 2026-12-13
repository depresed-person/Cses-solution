#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    if(!(cin >> n >> x)) return 0;

    vector<pair <int, int>> numbers(n);

    for(int i = 0; i<n; i++){
        cin >> numbers[i].first;
        numbers[i].second = i+1;
    }

    sort(numbers.begin(), numbers.end());

    int p1 = 0;
    int p2 = n - 1;
    while(p1 < p2){
        int sum = numbers[p1].first + numbers[p2].first;
        if(sum == x){
            cout << numbers[p1].second << " " << numbers[p2].second ;
            return 0;
        }
        else if (sum > x){
            p2--;
        }
        else{
            p1++;
        }
    }
    cout << "IMPOSSIBLE" ;
    return 0;
}