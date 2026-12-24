#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    priority_queue<int> lo;
    priority_queue<int, vector<int>, greater<int>> hi;
    cout << fixed << setprecision(1);
    while (n--) {
        int x;
        cin >> x;
        lo.push(x);
        hi.push(lo.top());
        lo.pop();
        if (hi.size() > lo.size()) {
            lo.push(hi.top());
            hi.pop();
        }
        cout << (hi.size() == lo.size() ? (lo.top() + hi.top()) / 2.0 : lo.top()) << " ";
    }
    return 0;
}
