#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<int> readArray() {
    string line;
    getline(cin, line);
    for (char& c : line)
        if (!isdigit((unsigned char)c) && c != '-') c = ' ';
    istringstream input(line);
    vector<int> a;
    int x;
    while (input >> x) a.push_back(x);
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    auto a = readArray();
    int l = 0, r = (int)a.size() - 1;
    ll best = 0;
    while (l < r) {
        best = max(best, 1LL * (r - l) * min(a[l], a[r]));
        if (a[l] < a[r])
            ++l;
        else
            --r;
    }
    cout << best;
    return 0;
}
