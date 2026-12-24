#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, int>> orders(n);
    for (auto& [d, p] : orders) cin >> d >> p;
    sort(orders.begin(), orders.end());
    priority_queue<int, vector<int>, greater<int>> profits;
    ll sum = 0;
    for (auto [d, p] : orders) {
        profits.push(p);
        sum += p;
        if ((int)profits.size() > d) {
            sum -= profits.top();
            profits.pop();
        }
    }
    cout << sum;
    return 0;
}
