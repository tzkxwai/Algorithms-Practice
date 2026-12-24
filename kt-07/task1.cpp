#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, s;
    cin >> n >> m >> s;
    vector<vector<pair<int, int>>> g(n + 1);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].emplace_back(v, w);
    }
    vector<ll> dist(n + 1, INF);
    using State = pair<ll, int>;
    priority_queue<State, vector<State>, greater<State>> q;
    dist[s] = 0;
    q.emplace(0, s);
    while (!q.empty()) {
        auto [cost, u] = q.top();
        q.pop();
        if (dist[u] != cost) continue;
        for (auto [v, w] : g[u])
            if (cost + w < dist[v]) {
                dist[v] = cost + w;
                q.emplace(dist[v], v);
            }
    }
    for (int u = 1; u <= n; u++) cout << (dist[u] == INF ? "INF" : to_string(dist[u])) << " ";
    return 0;
}
