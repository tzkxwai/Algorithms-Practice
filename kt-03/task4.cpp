#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, best = 0;
    cin >> n >> m;
    vector<int> h(m + 1);
    while (n--) {
        string row;
        cin >> row;
        vector<int> stack;
        for (int j = 0; j <= m; j++) {
            h[j] = (j < m && row[j] == '1') ? h[j] + 1 : 0;
            while (!stack.empty() && h[stack.back()] > h[j]) {
                int height = h[stack.back()];
                stack.pop_back();
                int left = stack.empty() ? 0 : stack.back() + 1;
                best = max(best, height * (j - left));
            }
            stack.push_back(j);
        }
    }
    cout << best;
    return 0;
}
