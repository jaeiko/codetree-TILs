#include <iostream>
#include <vector>

using namespace std;

int n, m;
int grid[100][100];
vector<vector<int>> visited;

bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < m;
}

bool CanGo(int x, int y) {
    if (!InRange(x, y)) return false;
    if (grid[x][y] == 0 || visited[x][y]) return false;

    return true;
}

int dx[2] = {1, 0};
int dy[2] = {0, 1};

void DFS(int x, int y) {

    visited[x][y] = 1;

    for (int dir_num = 0; dir_num < 2; dir_num++) {
        int nx = x + dx[dir_num];
        int ny = y + dy[dir_num];

        if (CanGo(nx, ny)) DFS(nx, ny);
    }
}

int main() {
    cin >> n >> m;

    visited.assign(n, vector<int>(m, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    // Please write your code here.
    DFS(0, 0);

    if (visited[n-1][m-1] == 0) cout << 0 << '\n';
    else if (visited[n-1][m-1]) cout << 1 << '\n';

    return 0;
}
