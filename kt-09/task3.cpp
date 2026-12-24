#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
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
    vector<ll> skip(n + 1);
    for (int i = n - 1; i > 0; i--) {
        int u = order[i], p = parent[u];
        v[p] += skip[u];
        skip[p] += max(v[u], skip[u]);
    }
    cout << max(v[1], skip[1]);
    return 0;
}
