#include <bits/stdc++.h>

using namespace std;

int n, m;
vector<vector<int>> grid;
vector<vector<int>> visited;
queue<pair<int, int>> q;

bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < m;
}

bool CanGo(int x, int y) {
    if (!InRange(x, y)) return false;
    if (visited[x][y] || grid[x][y] == 0 ) return false;

    return true;
}

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void bfs() {
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (CanGo(nx, ny)) {
                visited[nx][ny] = visited[x][y] + 1;
                
                if (nx == n - 1 && ny == m - 1) return;

                q.push({nx, ny});
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;

    grid.resize(n, vector<int>(m, 0));
    visited.resize(n, vector<int>(m, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    if (grid[0][0] == 1) {
        visited[0][0] = 1;
        q.push({0, 0});
        bfs();
    }

    if (visited[n-1][m-1]) cout << visited[n-1][m-1] - 1 << '\n';
    else cout << -1 << '\n';

    return 0;
}