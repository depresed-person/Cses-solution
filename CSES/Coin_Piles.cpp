#include <bits/stdc++.h>

using namespace std;

void solve(){
    long long a, b;
    cin >> a >> b;

    if (((a+b)%3 == 0) && 2*(min(a,b)) >= max(a,b)){
        cout << "YES \n" ;
    }

    else {
        cout << "NO \n";
    }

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