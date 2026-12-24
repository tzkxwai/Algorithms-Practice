#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, C;
    cin >> n >> C;
    vector<pair<ll, int>> best(C + 1, {-1, 0});
    best[0] = {0, 0};
    while (n--) {
        int w, p;
        cin >> w >> p;
        for (int j = w; j <= C; j++) {
            auto [profit, negCount] = best[j - w];
            if (profit >= 0) best[j] = max(best[j], make_pair(profit + p, negCount - 1));
        }
    }
    cout << best[C].first;
    if (best[C].first >= 0) cout << " " << -best[C].second;
    return 0;
}
