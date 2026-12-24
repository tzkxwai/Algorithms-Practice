#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int n = s.size();
    vector<int> dp(n + 1, n);
    dp[0] = 0;
    vector<bool> pal(n);
    for (int r = 0; r < n; r++)
        for (int l = 0; l <= r; l++) {
            pal[l] = s[l] == s[r] && (r - l < 2 || pal[l + 1]);
            if (pal[l]) dp[r + 1] = min(dp[r + 1], dp[l] + 1);
        }
    cout << dp[n];
    return 0;
}
