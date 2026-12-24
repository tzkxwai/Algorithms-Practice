#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, int>> events;
    while (n--) {
        int l, r;
        cin >> l >> r;
        events.emplace_back(l, 1);
        events.emplace_back(r, -1);
    }
    sort(events.begin(), events.end());
    int active = 0, rooms = 0;
    for (auto [time, delta] : events) {
        active += delta;
        rooms = max(rooms, active);
    }
    cout << rooms;
    return 0;
}
