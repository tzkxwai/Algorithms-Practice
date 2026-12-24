#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<int> p(n + 1, -1);
    auto root = [&](int x) {
        while (p[x] >= 0) {
            if (p[p[x]] >= 0) p[x] = p[p[x]];
            x = p[x];
        }
        return x;
    };
    while (q--) {
        int op, a, b;
        cin >> op >> a >> b;
        a = root(a);
        b = root(b);
        if (op == 2)
            cout << (a == b ? "YES\n" : "NO\n");
        else if (a != b) {
            if (p[a] > p[b]) swap(a, b);
            p[a] += p[b];
            p[b] = a;
        }
    }
    return 0;
}
