#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    if (!(cin >> s)) return 0;

    int n = s.size();
    vector<int> freq(26, 0);
    
    // Count frequencies
    for(char c : s) {
        freq[c - 'A']++;
    }

    // Initial check: if any character appears too many times, it's impossible
    for(int count : freq) {
        if (count > (n + 1) / 2) {
            cout << "-1\n"; 
            return 0;
        }
    }

    string ans = "";
    ans.reserve(n);
    int prev = -1;

    // Build the string greedily from left to right
    for (int i = 0; i < n; i++) {
        // limit is the maximum allowed frequency for the NEXT state
        // If we are at index i, the remaining length after picking will be n - i - 1.
        // The max allowed freq is ((n - i - 1) + 1) / 2 = (n - i) / 2.
        int limit = (n - i) / 2;
        int best_char = -1;
        
        for (int c = 0; c < 26; c++) {
            if (freq[c] == 0 || c == prev) continue;
            
            // Check if picking `c` leaves the rest of the string in a valid state.
            // It's valid ONLY if no OTHER character's frequency exceeds `limit`.
            bool valid = true;
            for (int x = 0; x < 26; x++) {
                if (x != c && freq[x] > limit) {
                    valid = false;
                    break;
                }
            }
            
            if (valid) {
                best_char = c;
                break; // Because we check from A to Z, the first valid is lexicographically smallest
            }
        }
        
        // Append to answer and update states
        ans += (char)(best_char + 'A');
        freq[best_char]--;
        prev = best_char;
    }

    // Print the final rearranged string
    cout << ans << "\n";

    return 0;
}