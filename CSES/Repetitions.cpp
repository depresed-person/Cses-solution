#include <bits/stdc++.h>
using namespace std;

int main() {
  string s;
  cin >> s;
  int count = 1;
  int maximum = count;
  for (int i = 1; i < size(s); i++) {
    if (s[i] == s[i - 1])
      count++;
    else
      count = 1;
    maximum = max(count, maximum);
  }
  cout << maximum;
  return 0;
}