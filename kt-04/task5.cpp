#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n), b(m);
    for (int& x : a) cin >> x;
    for (int& x : b) cin >> x;
    using Item = tuple<ll, int, int>;
    priority_queue<Item, vector<Item>, greater<Item>> q;
    for (int i = 0; i < min(n, k); i++) q.emplace(ll(a[i]) + b[0], i, 0);
    while (--k) {
        auto [sum, i, j] = q.top();
        q.pop();
        if (j + 1 < m) q.emplace(ll(a[i]) + b[j + 1], i, j + 1);
    }
    cout << get<0>(q.top());
    return 0;
}
