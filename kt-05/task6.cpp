#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<array<int, 2>> trie(1);
    auto add = [&](int value) {
        int v = 0;
        for (int j = 29; j >= 0; j--) {
            int b = (value >> j) & 1;
            if (!trie[v][b]) {
                trie[v][b] = trie.size();
                trie.push_back({});
            }
            v = trie[v][b];
        }
    };
    int prefix = 0, best = 0;
    add(0);
    while (n--) {
        int x;
        cin >> x;
        prefix ^= x;
        int v = 0, score = 0;
        for (int j = 29; j >= 0; j--) {
            int b = (prefix >> j) & 1;
            if (trie[v][1 - b]) {
                score |= 1 << j;
                b = 1 - b;
            }
            v = trie[v][b];
        }
        best = max(best, score);
        add(prefix);
    }
    cout << best;
    return 0;
}
