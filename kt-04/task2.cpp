#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    unordered_map<int, int> freq;
    while (n--) {
        int x;
        cin >> x;
        ++freq[x];
    }
    vector<pair<int, int>> order;
    for (auto [x, count] : freq) order.emplace_back(-count, x);
    partial_sort(order.begin(), order.begin() + k, order.end());
    for (int i = 0; i < k; i++) cout << order[i].second << " ";
    return 0;
}
