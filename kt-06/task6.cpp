#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int count, n;
    cin >> count >> n;
    vector<vector<int>> g(n);
    vector<int> indeg(n);
    string prev;
    while (count--) {
        string word;
        cin >> word;
        size_t i = 0;
        while (i < min(prev.size(), word.size()) && word[i] == prev[i]) ++i;
        if (i == word.size() && prev.size() > i) {
            cout << "IMPOSSIBLE";
            return 0;
        }
        if (i < min(prev.size(), word.size())) {
            int a = prev[i] - 'a', b = word[i] - 'a';
            g[a].push_back(b);
            ++indeg[b];
        }
        prev = word;
    }
    priority_queue<int, vector<int>, greater<int>> ready;
    for (int i = 0; i < n; i++)
        if (!indeg[i]) ready.push(i);
    vector<int> order;
    while (!ready.empty()) {
        int u = ready.top();
        ready.pop();
        order.push_back(u);
        for (int v : g[u])
            if (!--indeg[v]) ready.push(v);
    }
    if ((int)order.size() != n)
        cout << "IMPOSSIBLE";
    else
        for (int x : order) cout << char('a' + x);
    return 0;
}
