#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void generateBrackets(int open, int close, string s) {
    if (!close) {
        cout << s << '\n';
        return;
    }
    if (open) generateBrackets(open - 1, close, s + '(');
    if (close > open) generateBrackets(open, close - 1, s + ')');
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    generateBrackets(n, n, "");
    return 0;
}
