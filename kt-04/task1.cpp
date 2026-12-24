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
    queue<int> q;
    q.push(0);
    while (!q.empty()) {
        ll sum = 0;
        for (int count = q.size(); count; --count) {
            int i = q.front();
            q.pop();
            sum += v[i];
            if (left[i] >= 0) q.push(left[i]);
            if (right[i] >= 0) q.push(right[i]);
        }
        cout << sum << " ";
    }
    return 0;
}
