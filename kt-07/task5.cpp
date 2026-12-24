#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, s;
    cin >> n >> m >> s;
    vector<tuple<int, int, int>> edges(m);
    for (auto& [u, v, w] : edges) cin >> u >> v >> w;
    vector<ll> d(n + 1, INF);
    d[s] = 0;
    for (int i = 1; i < n; i++) {
        bool changed = false;
        for (auto [u, v, w] : edges)
            if (d[u] != INF && d[u] + w < d[v]) {
                d[v] = d[u] + w;
                changed = true;
            }
        if (!changed) break;
    }

    vector<bool> bad(n + 1);
    vector<vector<int>> g(n + 1);
    queue<int> q;
    for (auto [u, v, w] : edges) {
        g[u].push_back(v);
        if (d[u] != INF && d[u] + w < d[v] && !bad[v]) {
            bad[v] = true;
            q.push(v);
        }
    }
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : g[u])
            if (!bad[v]) {
                bad[v] = true;
                q.push(v);
            }
    }
    for (int i = 1; i <= n; i++)
        cout << (bad[i] ? "-" : d[i] == INF ? "*" : to_string(d[i])) << '\n';
    return 0;
}
