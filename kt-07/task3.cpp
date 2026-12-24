#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1LL << 60;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    using State = tuple<ll, int, int>;
    priority_queue<State, vector<State>, greater<State>> q;
    vector<pair<ll, int>> best(n + 1, {INF, -1});
    while (k--) {
        int p;
        cin >> p;
        best[p] = {0, p};
        q.emplace(0, p, p);
    }
    vector<vector<pair<int, int>>> g(n + 1);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].emplace_back(v, w);
        g[v].emplace_back(u, w);
    }
    while (!q.empty()) {
        auto [cost, src, u] = q.top();
        q.pop();
        if (best[u] != make_pair(cost, src)) continue;
        for (auto [v, w] : g[u])
            if (make_pair(cost + w, src) < best[v]) {
                best[v] = {cost + w, src};
                q.emplace(cost + w, src, v);
            }
    }
    for (int i = 1; i <= n; i++) {
        auto [cost, id] = best[i];
        cout << id << " " << (cost == INF ? -1 : cost) << '\n';
    }
    return 0;
}
