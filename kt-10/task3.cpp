#include <bits/stdc++.h>
using namespace std;
using ll = long long;

template <class T>
void quickSelect(vector<T>& a, int k) {
    mt19937 rng(random_device{}());
    int left = 0, right = (int)a.size() - 1;
    while (left < right) {
        T pivot = a[uniform_int_distribution<int>(left, right)(rng)];
        int lo = left, hi = right, i = left;
        while (i <= hi) {
            if (a[i] < pivot)
                swap(a[lo++], a[i++]);
            else if (pivot < a[i])
                swap(a[i], a[hi--]);
            else
                i++;
        }
        if (k < lo)
            right = lo - 1;
        else if (k > hi)
            left = hi + 1;
        else
            break;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    quickSelect(a, k - 1);
    cout << a[k - 1];
    return 0;
}
