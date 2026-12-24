#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<ll> v(n);
    vector<int> left(n), right(n);
    for (int i = 0; i < n; i++) cin >> v[i] >> left[i] >> right[i];
    vector<int> order{0};
    for (int p = 0; p < n; p++) {
        int i = order[p];
        for (int c : {left[i], right[i]})
            if (c >= 0) order.push_back(c);
    }
    ll best = LLONG_MIN;
    vector<ll> down(n);
    for (int p = n - 1; p >= 0; p--) {
        int i = order[p];
        ll a = left[i] < 0 ? 0 : down[left[i]], b = right[i] < 0 ? 0 : down[right[i]];
        best = max(best, v[i] + a + b);
        down[i] = max(0LL, v[i] + max(a, b));
    }
    cout << best;
    return 0;
}
