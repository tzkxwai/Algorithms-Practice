#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Point {
    int x, y, id;
    ll distance2() const { return 1LL * x * x + 1LL * y * y; }
    bool operator<(const Point& other) const {
        return make_tuple(distance2(), x, y, id) <
               make_tuple(other.distance2(), other.x, other.y, other.id);
    }
};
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
    vector<Point> points(n);
    for (int i = 0; i < n; ++i) {
        auto& p = points[i];
        cin >> p.x >> p.y;
        p.id = i + 1;
    }
    quickSelect(points, k - 1);
    sort(points.begin(), points.begin() + k);
    for (int i = 0; i < k; i++) {
        auto p = points[i];
        cout << p.x << " " << p.y << " " << p.id << '\n';
    }
    return 0;
}
