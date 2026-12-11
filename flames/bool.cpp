#include <bits/stdc++.h>
using namespace std;

int dr[] = {-1, 1, 0, 0};
int dc[] = {0, 0, -1, 1};

int main() {
    int n;
    cin >> n;

    vector<vector<int>> v(n, vector<int>(n));
    for (auto& r : v) {
        for (int & h : r) cin >> h;
    }

    vector<vector<int>> d(n, vector<int>(n, -1));
    queue<pair<int, int>> q;
    d[0][0] = 0;
    q.push({0, 0});

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        if (r == n - 1 && c == n - 1) {
            cout << d[r][c] + 1 << '\n';
            return 0;
        }

        bool space = (d[r][c] % 2 == 0);
        for (int i = 0; i < 4; i++) {
            int p = r + dr[i];
            int u = c + dc[i];
            if (p < 0 || p >= n || u < 0 || u >= n) continue;
            if (d[p][u] != -1) continue;

            bool check = space
                ? v[p][u] < v[r][c]
                : v[p][u] > v[r][c];
            if (!check) continue;

            d[p][u] = d[r][c] + 1;
            q.push({p, u});
        }
    }

    cout << -1 << endl;
    return 0;
}

