#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            char s;
            cin >> s;
            
            if  ((i+j) % 2 == 0){
                (s == 'A') ? cout << 'B' : cout << 'A';
            }
            else{
                cout << (s == 'C' ? 'D' : 'C');
            }
        }
        cout << '\n';
    }


    return 0;
}