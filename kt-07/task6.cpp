#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
const int MOD = 1000000007;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, s, t, k;
    cin >> n >> m >> s >> t >> k;
    vector<tuple<int, int, int>> edges(m);
    for (auto& [u, v, w] : edges) cin >> u >> v >> w;
    vector<ll> d(n + 1, INF);
    vector<int> ways(n + 1);
    d[s] = 0;
    ways[s] = 1;
    ll best = d[t];
    int count = ways[t];
    // Каждый слой содержит маршруты ровно из step рёбер.
    for (int step = 1; step <= k; step++) {
        vector<ll> next(n + 1, INF);
        vector<int> cnt(n + 1);
        for (auto [u, v, w] : edges)
            if (d[u] != INF) {
                ll val = d[u] + w;
                if (val < next[v]) {
                    next[v] = val;
                    cnt[v] = ways[u];
                } else if (val == next[v])
                    cnt[v] = (cnt[v] + ways[u]) % MOD;
            }
        d.swap(next);
        ways.swap(cnt);
        if (d[t] < best) {
            best = d[t];
            count = ways[t];
        } else if (d[t] == best)
            count = (count + ways[t]) % MOD;
    }
    if (best == INF)
        cout << "IMPOSSIBLE";
    else
        cout << best << " " << count;
    return 0;
}
