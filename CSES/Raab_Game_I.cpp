#include <bits/stdc++.h>
using namespace std;

bool check_fun(int t, int a, int b){
    if (a+b > t) return false;
    else if (a == 0 && b > 0) return false;
    else if (b == 0 && a > 0) return false;
    else return true;
}

void step_of_one(int t, int a, int b){
    for(int i = 1; i <= t; i++){
        cout << i << (i == t ? "" : " ");
    }
    cout << '\n';
}

void step_of_two(int t, int a, int b){
    for(int i = 1; i <= b; i++){
        cout << a + i << " ";
    }

    for(int i = 1; i <= a; i++){
        cout << i << " ";
    }

    for(int i = a + b + 1; i <= t; i++){
        cout << i << ( i==t ? "" : " ");
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    while(n--){
        int t, a, b;
        cin >> t;
        cin >> a;
        cin >> b;

        if (check_fun(t, a ,b)){
            cout << "YES" << '\n'; 
        }
        else{
            cout << "NO" << '\n';
            continue;
        }

        step_of_one(t, a, b);
        step_of_two(t, a, b);

    }
    return 0;
}