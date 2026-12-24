#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    vector<int> indeg(n);
    while (m--) {
        int a, b;
        cin >> a >> b;
        g[a - 1].push_back(b - 1);
        ++indeg[b - 1];
    }
    priority_queue<int, vector<int>, greater<int>> ready;
    for (int i = 0; i < n; i++)
        if (!indeg[i]) ready.push(i);
    vector<int> order;
    while (!ready.empty()) {
        int u = ready.top();
        ready.pop();
        order.push_back(u);
        for (int v : g[u])
            if (!--indeg[v]) ready.push(v);
    }
    if ((int)order.size() != n)
        cout << -1;
    else
        for (int x : order) cout << x + 1 << " ";
    return 0;
}
