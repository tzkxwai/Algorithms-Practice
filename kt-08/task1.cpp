#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<ll> h(n), cost(n);
    for (ll& v : h) cin >> v;
    for (int i = 1; i < n; i++) {
        cost[i] = cost[i - 1] + abs(h[i] - h[i - 1]);
        if (i >= 2) cost[i] = min(cost[i], cost[i - 2] + abs(h[i] - h[i - 2]));
    }
    cout << cost.back();
    return 0;
}
