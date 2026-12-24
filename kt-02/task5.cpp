#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll countSums(const vector<int>& a, ll k) {
    unordered_map<ll, ll> freq{{0, 1}};
    ll prefix = 0, answer = 0;
    for (int x : a) {
        prefix += x;
        auto it = freq.find(prefix - k);
        if (it != freq.end()) answer += it->second;
        freq[prefix]++;
    }
    return answer;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    ll k;
    cin >> n >> k;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    cout << countSums(a, k);
    return 0;
}
