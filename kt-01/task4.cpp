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
    auto a = readArray();
    string line;
    getline(cin, line);
    cout << countSums(a, stoll(line.substr(line.find('=') + 1)));
    return 0;
}
