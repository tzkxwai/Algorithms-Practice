#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> ways(m + 1);
    ways[1] = 1;
    while (n--) {
        string row;
        cin >> row;
        for (int j = 1; j <= m; j++)
            ways[j] = row[j - 1] == '#' ? 0 : (ways[j] + ways[j - 1]) % 1000000007;
    }
    cout << ways[m];
    return 0;
}
