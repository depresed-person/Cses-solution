#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long k;
    cin >> k;

    long long length = 1;
    long long count = 9;
    long long start = 1;

    while(k > length * count){
        k -= length * count;
        length++;
        count *= 10;
        start *= 10;
    }

    long long actual_number = start + (k-1) / length;

    string number_str = to_string(actual_number);
    int digit_index = (k-1) % length;

    cout << number_str[digit_index]  << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    while(n--){
        solve();
    }   
    return 0;
}