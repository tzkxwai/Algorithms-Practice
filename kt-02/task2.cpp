#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n;
    vector<ll> p(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        p[i] += p[i - 1];
    }
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << p[r + 1] - p[l] << '\n';
    }
    return 0;
}
