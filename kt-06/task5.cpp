#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int> parent, parity;
int findRoot(int v) {
    if (parent[v] < 0) return v;
    int p = parent[v];
    parent[v] = findRoot(p);
    parity[v] ^= parity[p];
    return parent[v];
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    parent.assign(n + 1, -1);
    parity.resize(n + 1);
    bool ok = true;
    while (q--) {
        int u, v, r;
        cin >> u >> v >> r;
        int a = findRoot(u), b = findRoot(v);
        int diff = parity[u] ^ parity[v] ^ r;
        if (a == b) {
            if (diff) ok = false;
        } else {
            if (parent[a] > parent[b]) swap(a, b);
            parent[a] += parent[b];
            parent[b] = a;
            parity[b] = diff;
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}
