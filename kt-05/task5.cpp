#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct Node {
    int child[26] = {};
    int size = 0;
    bool word = false;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> q;
    vector<Node> trie(1);
    trie.reserve(1000001);
    while (q--) {
        string cmd, s;
        cin >> cmd >> s;
        int v = 0;
        int delta = cmd == "ADD" ? 1 : cmd == "REMOVE" ? -1 : 0;
        for (char c : s) {
            int p = c - 'a';
            if (!trie[v].child[p]) {
                if (!delta) {
                    v = -1;
                    break;
                }
                trie[v].child[p] = trie.size();
                trie.emplace_back();
            }
            v = trie[v].child[p];
            trie[v].size += delta;
        }
        if (delta) {
            trie[v].word = delta > 0;
            continue;
        }

        int k;
        cin >> k;
        if (v < 0 || trie[v].size < k) {
            cout << "NONE\n";
            continue;
        }
        while (true) {
            if (trie[v].word && --k == 0) break;
            for (int p = 0; p < 26; p++) {
                int u = trie[v].child[p];
                if (!u) continue;
                if (k > trie[u].size)
                    k -= trie[u].size;
                else {
                    v = u;
                    s += char('a' + p);
                    break;
                }
            }
        }
        cout << s << '\n';
    }
    return 0;
}
