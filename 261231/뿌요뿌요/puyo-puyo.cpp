#include <iostream>
#include <vector>

using namespace std;

int n;
int grid[100][100];
vector<vector<int>> visited;

int block_cnt = 0;  // 터지게 되는 블럭 개수(조건: 크기가 4개 이상)
int mid_block_size = 0; // 블럭 중간 계산해서 나온 블럭 사이즈
int max_block_size = 0;     // 터지게 되는 블럭 중 가장 큰 블럭의 사이즈

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < n;
}

bool CanGo(int x, int y, int num) {
    if (!InRange(x, y)) return false;
    if (visited[x][y] || grid[x][y] != num) return false;

    return true;
}

int DFS(int x, int y, int num) {
    int cnt = 1;    // 해당 블럭 카운트하는 변수
    visited[x][y] = 1;

    for (int dir_num = 0; dir_num < 4; dir_num++) {
        int nx = x + dx[dir_num];
        int ny = y + dy[dir_num];

        if (CanGo(nx, ny, num)) {
            cnt += DFS(nx, ny, num);
        }
    }

    return cnt;
}

int main() {
    cin >> n;

    visited.assign(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    // Please write your code here.
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (visited[i][j] == 1) {   // 이미 방문했으면 패스
                continue;
            }
            mid_block_size = DFS(i, j, grid[i][j]);
            if (mid_block_size >= 4) block_cnt += 1;
            max_block_size = max(max_block_size, mid_block_size);
        }
    }

    cout << block_cnt << ' ' << max_block_size << '\n';

    return 0;
}
