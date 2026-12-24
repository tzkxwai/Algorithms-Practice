#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, start;
    cin >> n >> start;
    vector<int> next(n + 1, -1);
    for (int i = 1; i <= n; i++) cin >> next[i];
    int slow = start, fast = start;
    while (fast != -1 && next[fast] != -1) {
        slow = next[slow];
        fast = next[next[fast]];
        if (slow == fast) {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}
