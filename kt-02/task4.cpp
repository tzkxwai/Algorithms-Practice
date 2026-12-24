#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, days;
    cin >> n >> days;
    vector<int> w(n);
    ll l = 0, r = 0;
    for (int& x : w) {
        cin >> x;
        l = max<ll>(l, x);
        r += x;
    }
    while (l < r) {
        ll cap = (l + r) / 2, load = 0;
        int used = 1;
        for (int x : w) {
            if (load + x > cap) {
                load = 0;
                ++used;
            }
            load += x;
        }
        if (used <= days)
            r = cap;
        else
            l = cap + 1;
    }
    cout << l;
    return 0;
}
