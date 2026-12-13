#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;

    long long sum = n*(n+1)/2;

    if (sum%2 != 0){
        cout << "NO";
        return 0;
    }
    cout << "YES \n";
    
    if (n%4 == 0){
        cout << n/2 << " \n";
        for (int i = 1; i<=n; i+= 4){
            cout << i << " ";
        }
        for(int i = 4; i <= n; i+= 4){
            cout << i << " ";
        }
        cout << "\n";

        cout << n/2 << "\n";
        for(int i = 2; i<=n; i+=4){
            cout << i << " ";
        }
        for(int i = 3; i<=n; i+=4){
            cout << i << " ";
        }
    }
    else {
        cout << n/2 + 1 << "\n";
        cout << 1 << " "<< 2 << ' ';
        for(int i = 4; i<=(n); i+=4){
            cout << i << " ";
        }
        for(int i = 7; i<=(n); i+= 4){
            cout << i << " ";
        }
        cout << '\n';
        cout << n/2 << "\n";
        
        cout << 3 << " ";
        for(int i = 6; i<=(n); i+=4){
            cout << i << " ";
        }
        for(int i = 5; i<=(n); i+=4){
            cout << i << " ";
        }
    }
    return 0;
}