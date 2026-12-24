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
    unordered_map<int, int> counts;
    int left = 0, best = 0;
    for (int right = 0; right < (int)a.size(); right++) {
        counts[a[right]]++;
        while (counts.size() > 2) {
            int x = a[left++];
            if (!--counts[x]) counts.erase(x);
        }
        best = max(best, right - left + 1);
    }
    cout << best;
    return 0;
}
