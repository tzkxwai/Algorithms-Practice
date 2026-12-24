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
    sort(a.begin(), a.end());
    bool first = true;
    cout << "[";
    for (int i = 0; i + 2 < (int)a.size(); i++) {
        if (i && a[i] == a[i - 1]) continue;
        int l = i + 1, r = a.size() - 1;
        while (l < r) {
            int sum = a[i] + a[l] + a[r];
            if (sum < 0)
                ++l;
            else if (sum > 0)
                --r;
            else {
                if (!first) cout << ", ";
                first = false;
                cout << "[" << a[i] << ", " << a[l] << ", " << a[r] << "]";
                int x = a[l], y = a[r];
                while (l < r && a[l] == x) l++;
                while (l < r && a[r] == y) r--;
            }
        }
    }
    cout << "]";
    return 0;
}
