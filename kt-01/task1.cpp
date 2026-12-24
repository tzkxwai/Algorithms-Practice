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
    unordered_set<int> values(a.begin(), a.end());
    int best = 0;
    for (int x : values)
        if (!values.count(x - 1)) {
            int y = x;
            while (values.count(y)) ++y;
            best = max(best, y - x);
        }
    cout << best;
    return 0;
}
