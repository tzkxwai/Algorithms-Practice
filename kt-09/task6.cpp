#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) cin >> v[i];
    vector<vector<int>> g(n + 1);
    for (int i = 1; i < n; i++) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    vector<int> parent(n + 1), order{1};
    for (int i = 0; i < n; i++) {
        int u = order[i];
        for (int w : g[u])
            if (w != parent[u]) {
                parent[w] = u;
                order.push_back(w);
            }
    }
    vector<vector<ll>> dp(n + 1, vector<ll>(k + 1, -INF));
    ll best = -INF;
    for (int i = n - 1; i >= 0; i--) {
        int u = order[i];
        dp[u][1] = v[u];
        for (int child : g[u])
            if (child != parent[u]) {
                for (int total = k; total >= 2; --total)
                    for (int take = 1; take < total; take++) {
                        ll a = dp[u][total - take], b = dp[child][take];
                        if (a != -INF && b != -INF) dp[u][total] = max(dp[u][total], a + b);
                    }
            }
        best = max(best, dp[u][k]);
    }
    cout << best;
    return 0;
}
