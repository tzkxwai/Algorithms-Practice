#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<ll> p(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        p[i] += p[i - 1];
    }
    vector<vector<ll>> dp(n, vector<ll>(n));
    for (int len = 2; len <= n; len++)
        for (int i = 0; i + len <= n; i++) {
            int j = i + len - 1;
            ll best = LLONG_MAX;
            for (int k = i; k < j; k++) best = min(best, dp[i][k] + dp[k + 1][j]);
            dp[i][j] = best + p[j + 1] - p[i];
        }
    cout << dp[0][n - 1];
    return 0;
}
