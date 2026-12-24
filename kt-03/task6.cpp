#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int& x : a) cin >> x;
    int slow = 0, fast = 0;
    do {
        slow = a[slow];
        fast = a[a[fast]];
    } while (slow != fast);
    slow = 0;
    while (slow != fast) {
        slow = a[slow];
        fast = a[fast];
    }
    cout << slow;
    return 0;
}
