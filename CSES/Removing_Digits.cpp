#include <bits/stdc++.h>
using namespace std;

#define int long long

int max_digit(int n){
    int ans = n % 10,x;

    while(n){
        n /= 10;
        x = n % 10;
        ans = max(x, ans);
    }

    return ans;
}

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int counter = 0;
    while(n){
        int x = max_digit(n);
        n = n - x;
        counter++;
    }

    cout << counter ;
    return 0;
}