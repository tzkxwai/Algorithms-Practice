#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, int>> events(n);
    for (auto& [end, start] : events) cin >> start >> end;
    sort(events.begin(), events.end());
    int count = 0, last = 0;
    for (auto [end, start] : events)
        if (start >= last) {
            ++count;
            last = end;
        }
    cout << count;
    return 0;
}
