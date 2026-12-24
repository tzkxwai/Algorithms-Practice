#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t;
    cin >> s >> t;
    int n = s.size(), m = t.size();
    vector<vector<int>> len(n + 1, vector<int>(m + 1));
    for (int i = n; i >= 0; i--)
        for (int j = m; j >= 0; j--) {
            if (i == n || j == m)
                len[i][j] = n - i + m - j;
            else if (s[i] == t[j])
                len[i][j] = 1 + len[i + 1][j + 1];
            else
                len[i][j] = 1 + min(len[i + 1][j], len[i][j + 1]);
        }
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (s[i] == t[j]) {
            cout << s[i++];
            j++;
        } else if (make_pair(len[i + 1][j], s[i]) < make_pair(len[i][j + 1], t[j]))
            cout << s[i++];
        else
            cout << t[j++];
    }
    cout << s.substr(i) << t.substr(j);
    return 0;
}
