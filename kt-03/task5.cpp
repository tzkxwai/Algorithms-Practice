#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, start = 0;
    cin >> n >> m;
    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
        for (int c = 0; c < m; c++)
            if (grid[i][c] == 'S') start = i * m + c;
    }
    int cells = n * m;
    vector<int> dist(cells * 1024, -1);
    queue<int> q;
    q.push(start);
    dist[start] = 0;
    int dr[] = {1, 0, -1, 0}, dc[] = {0, 1, 0, -1};
    while (!q.empty()) {
        int id = q.front();
        q.pop();
        int pos = id % cells, r = pos / m, c = pos % m;
        if (grid[r][c] == 'T') {
            cout << dist[id];
            return 0;
        }
        for (int d = 0; d < 4; d++) {
            int x = r + dr[d], y = c + dc[d];
            if (x < 0 || x >= n || y < 0 || y >= m || grid[x][y] == '#') continue;
            int next = x * m + y;
            int keys = id / cells;
            char z = grid[x][y];
            if (z >= 'A' && z <= 'J' && !(keys & (1 << (z - 'A')))) continue;
            if (z >= 'a' && z <= 'j') keys |= 1 << (z - 'a');
            next += keys * cells;
            if (dist[next] < 0) {
                dist[next] = dist[id] + 1;
                q.push(next);
            }
        }
    }
    cout << -1;
    return 0;
}
