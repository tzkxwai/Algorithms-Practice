#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t;
    cin >> s >> t;
    vector<int> dp(t.size() + 1);
    for (char c : s) {
        int prev = 0;
        for (size_t j = 1; j <= t.size(); j++) {
            int old = dp[j];
            dp[j] = c == t[j - 1] ? prev + 1 : max(dp[j], dp[j - 1]);
            prev = old;
        }
    }
    cout << dp.back();
    return 0;
}
