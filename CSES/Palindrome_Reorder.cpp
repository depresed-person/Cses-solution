#include <bits/stdc++.h>

using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    if (!(cin >> s)) return 0;

    vector <int> count(26, 0);
    for (char c : s){
        count[c-'A']++;
    }

    int odd_count = 0;
    char middle_char = 0;

    for (int i = 0; i < 26; i++){
        if (count[i] % 2 != 0){
            odd_count++;
            middle_char = i + 'A';
        }
    }

    if (odd_count > 1){
        cout << "NO SOLUTION";
        return 0;
    }

    string left_half ;
    for (int i = 0; i < 26; i++){
        left_half += string(count[i] / 2, i + 'A');
    }
    string right_half = left_half;
    reverse(right_half.begin(), right_half.end());

    if (odd_count == 1){
        cout << left_half << middle_char << right_half;
    }
    else {
        cout << left_half << right_half;
    }
    return 0;
}