#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t;
    getline(cin, s);
    getline(cin, t);
    for (auto p : {&s, &t}) {
        auto start = p->find('"');
        if (start != string::npos) *p = p->substr(start + 1, p->rfind('"') - start - 1);
    }
    int need[128] = {}, missing = t.size(), left = 0, start = 0, len = INT_MAX;
    for (unsigned char c : t) need[c]++;
    for (int r = 0; r < (int)s.size(); r++) {
        if (need[(unsigned char)s[r]]-- > 0) --missing;
        while (!missing && left <= r) {
            if (r - left + 1 < len) {
                len = r - left + 1;
                start = left;
            }
            if (++need[(unsigned char)s[left++]] > 0) ++missing;
        }
    }
    cout << (len == INT_MAX ? "" : s.substr(start, len));
    return 0;
}
