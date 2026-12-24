#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    multiset<int> lo, hi;
    cout << fixed << setprecision(1);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (lo.empty() || a[i] <= *lo.rbegin())
            lo.insert(a[i]);
        else
            hi.insert(a[i]);
        if (i >= k) {
            int old = a[i - k];
            auto it = lo.find(old);
            if (it != lo.end())
                lo.erase(it);
            else
                hi.erase(hi.find(old));
        }
        while (lo.size() > hi.size() + 1) {
            hi.insert(*lo.rbegin());
            lo.erase(prev(lo.end()));
        }
        while (hi.size() > lo.size()) {
            lo.insert(*hi.begin());
            hi.erase(hi.begin());
        }
        if (i >= k - 1)
            cout << (k % 2 ? double(*lo.rbegin()) : (*lo.rbegin() + *hi.begin()) / 2.0) << " ";
    }
    return 0;
}
