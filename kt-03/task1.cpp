#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> p(n), answer(n), pending;
    for (int i = 0; i < n; i++) {
        cin >> p[i];
        while (!pending.empty() && p[pending.back()] < p[i]) {
            int j = pending.back();
            pending.pop_back();
            answer[j] = i - j;
        }
        pending.push_back(i);
    }
    for (int x : answer) cout << x << " ";
    return 0;
}
