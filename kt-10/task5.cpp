#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct Entry {
    int value, freq;
    list<int>::iterator pos;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int cap, q;
    cin >> cap >> q;
    unordered_map<int, Entry> cache;
    unordered_map<int, list<int>> buckets;
    int lowest = 0;
    auto touch = [&](int key, Entry& e) {
        auto& group = buckets[e.freq];
        group.erase(e.pos);
        if (group.empty()) {
            buckets.erase(e.freq);
            if (e.freq == lowest) ++lowest;
        }
        auto& next = buckets[++e.freq];
        next.push_back(key);
        e.pos = prev(next.end());
    };
    while (q--) {
        string op;
        int key, value;
        cin >> op >> key;
        if (op == "PUT") cin >> value;
        auto it = cache.find(key);
        if (it != cache.end()) {
            auto& e = it->second;
            if (op == "GET")
                cout << e.value << '\n';
            else
                e.value = value;
            touch(key, e);
        } else if (op == "GET")
            cout << "-1\n";
        else {
            if ((int)cache.size() == cap) {
                auto& old = buckets[lowest];
                cache.erase(old.front());
                old.pop_front();
                if (old.empty()) buckets.erase(lowest);
            }
            lowest = 1;
            auto& group = buckets[1];
            group.push_back(key);
            cache[key] = {value, 1, prev(group.end())};
        }
    }
    return 0;
}
