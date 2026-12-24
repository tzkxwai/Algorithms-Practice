#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, int>> a(n);
    for (auto& [l, r] : a) cin >> l >> r;
    sort(a.begin(), a.end());
    for (int i = 0; i < n;) {
        auto [l, r] = a[i++];
        while (i < n && a[i].first <= r) r = max(r, a[i++].second);
        cout << l << " " << r << '\n';
    }
    return 0;
}
