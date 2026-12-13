#include <bits/stdc++.h>
using namespace std;

class Solution {
    public: 
        vector<int> Gray_Code(int n) {
            vector<int> result;
            result.push_back(0);

            for (int i = 0; i < n; i++) {
                int mask = 1 << i;

                for (int j = result.size() - 1; j >= 0; j--) {
                    result.push_back(result[j] | mask);
                }
            }
            return result;
        }

        vector<int> Gray_Code_formula(int n) {
            vector<int> result;
            int total_numbers = 1 << n;

            for(int i = 0; i < total_numbers; i++) {
                result.push_back(i ^ (i >> 1));
            }
            return result;
        }
};

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Solution Sol;

    int n;
    cin >> n;
    
    vector<int> answer;
    answer = Sol.Gray_Code(n);

    // Loop through each generated Gray code integer
    for (int i = 0; i < (1 << n); i++) {
        
        // Print the integer as an n-bit binary string
        for (int j = n - 1; j >= 0; j--) {
            if (answer[i] & (1 << j)) {
                cout << '1';
            } else {
                cout << '0';
            }
        }
        cout << '\n';
    }

    return 0;
}