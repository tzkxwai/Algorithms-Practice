#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int full, blocked[14];
int place(int row, int columns, int left, int right) {
    if (columns == full) return 1;
    int options = full & ~(columns | left | right | blocked[row]), ways = 0;
    while (options) {
        int bit = options & -options;
        options -= bit;
        ways += place(row + 1, columns | bit, ((left | bit) << 1) & full, (right | bit) >> 1);
    }
    return ways;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, b;
    cin >> n >> b;
    full = (1 << n) - 1;
    while (b--) {
        int r, c;
        cin >> r >> c;
        blocked[r - 1] |= 1 << (c - 1);
    }
    cout << place(0, 0, 0, 0);
    return 0;
}
