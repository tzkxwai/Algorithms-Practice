#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    int total = 0;
    for (int& x : a) {
        cin >> x;
        total ^= x;
    }
    int bit = total & -total, x = 0;
    for (int v : a)
        if (v & bit) x ^= v;
    int y = x ^ total;
    cout << min(x, y) << " " << max(x, y);
    return 0;
}
