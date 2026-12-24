#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1000000007;
struct State {
    int length = 0, ways = 0;
};
State combine(State a, State b) {
    if (a.length != b.length) return a.length > b.length ? a : b;
    return {a.length, (a.ways + b.ways) % MOD};
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    auto keys = a;
    sort(keys.begin(), keys.end());
    keys.erase(unique(keys.begin(), keys.end()), keys.end());
    vector<State> bit(n + 1);
    auto query = [&](int i) {
        State result;
        for (; i > 0; i -= i & -i) result = combine(result, bit[i]);
        return result;
    };
    for (int x : a) {
        int pos = lower_bound(keys.begin(), keys.end(), x) - keys.begin() + 1;
        State prev = query(pos - 1);
        State next{prev.length + 1, prev.length ? prev.ways : 1};
        for (int i = pos; i <= n; i += i & -i) bit[i] = combine(bit[i], next);
    }
    auto ans = query(n);
    cout << ans.length << " " << ans.ways;
    return 0;
}
