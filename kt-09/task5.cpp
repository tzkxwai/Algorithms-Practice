#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<ll>> dp(m + 1, vector<ll>(k + 1, -INF));
    dp[1][0] = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            ll x;
            cin >> x;
            for (int used = k; used >= 0; --used) {
                ll best = max(dp[j][used], dp[j - 1][used]) + x;
                if (used && x < 0) best = max(best, max(dp[j][used - 1], dp[j - 1][used - 1]));
                dp[j][used] = best;
            }
        }
    cout << *max_element(dp[m].begin(), dp[m].end());
    return 0;
}
