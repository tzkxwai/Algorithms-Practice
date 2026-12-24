#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, s;
    cin >> n >> m >> s;
    int t;
    cin >> t;
    vector<vector<pair<int, int>>> g(n + 1);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].emplace_back(v, w);
    }

    vector<array<ll, 2>> dist(n + 1, {INF, INF});
    using State = tuple<ll, int, int>;
    priority_queue<State, vector<State>, greater<State>> q;
    auto relax = [&](int v, int used, ll cost) {
        if (cost < dist[v][used]) {
            dist[v][used] = cost;
            q.emplace(cost, v, used);
        }
    };
    relax(s, 0, 0);
    while (!q.empty()) {
        auto [cost, u, used] = q.top();
        q.pop();
        if (cost != dist[u][used]) continue;
        for (auto [v, w] : g[u]) {
            relax(v, used, cost + w);
            if (!used) relax(v, 1, cost + w / 2);
        }
    }
    ll ans = min(dist[t][0], dist[t][1]);
    cout << (ans == INF ? -1 : ans);
    return 0;
}
