#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> q;
    vector<pair<int, int>> bounds(q);
    int size = 0;
    while (q--) {
        string op;
        cin >> op;
        if (op == "PUSH") {
            int x;
            cin >> x;
            bounds[size] =
                size ? make_pair(min(x, bounds[size - 1].first), max(x, bounds[size - 1].second))
                     : make_pair(x, x);
            ++size;
        } else if (op == "POP")
            --size;
        else
            cout << (op == "MIN" ? bounds[size - 1].first : bounds[size - 1].second) << '\n';
    }
    return 0;
}
