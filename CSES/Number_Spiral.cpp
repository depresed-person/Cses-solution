#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;
    
    while(n--){
        long long y, x;
        cin >> y >> x;

        long long z = max(y, x);

        if (z%2 == 0){
            if (x == z){
                cout << ((z-1)*(z-1) + y) << "\n";
                continue;
            }
            else{
                cout << ((z)*(z) - x + 1) << "\n";
                continue; 
            }
        }
        else if(z%2 == 1){
            if (x == z){
                cout << ((z)*(z) - y + 1) << "\n";
                continue; 
            }
            else{
                cout << ((z-1)*(z-1) + x) << "\n";
                continue;
            }
        }
    }   

    return 0;
}