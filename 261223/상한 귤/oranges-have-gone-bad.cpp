#include <iostream>
#include <vector>
#include <queue>
#include <utility>

using namespace std;

int n, k;
int grid[100][100];

vector<vector<int>> visited;
vector<vector<int>> ans;
queue<pair<int, int>> q;

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

/* 
0: 해당 칸에 아무것도 놓여있지 않음 -> -1 출력
1: 해당 칸에 귤이 놓여 있음. -> 상하게 되면 걸리는 시간 출력 / 끝까지 못상하면 -2 출력
2. 해당 칸에 상한 귤이 처음부터 놓여 있음 -> 0 출력

만약 처음부터 비어있던 칸이라면 -1 출력
*/

// 범위에 벗어났는지 체크
bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < n;
}

// 해당 위치에 갈 수 있는지 체크
bool CanGo(int x, int y) {
    if (!InRange(x, y)) return false;
    // 이미 방문했거나, 애초에 이동할 수 없는 지역이거나 상한 귤 위치이면 false
    if (visited[x][y] || grid[x][y] == 0 || grid[x][y] == 2) return false;

    return true;
}

// bfs 함수
void bfs() {
    
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            // nx, ny 좌표가 갈 수 있는 좌표고 일반 귤이라면 상하는데 걸리는 시간 넣기
            if (CanGo(nx, ny) && grid[nx][ny] == 1) {
                visited[nx][ny] = 1;
                q.push({nx, ny});
                ans[nx][ny] = ans[x][y] + 1;
            }
        }
    }
}

int main() {
    cin >> n >> k;

    visited.assign(n, vector<int>(n, 0));
    ans.assign(n, vector<int>(n, -2));  // -2로 초기화

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];

            // 해당 위치가 상한 귤 위치라면 각 그 자리에서 시작해야 하니 queue에 미리 담기
            if (grid[i][j] == 2) {
                q.push({i, j});
                ans[i][j] = 0;
                visited[i][j] = 1;
            } else if (grid[i][j] == 1) {   // 일반 귤일 때도 -2으로 초기화
                ans[i][j] = -2;
            } else if (grid[i][j] == 0) {
                ans[i][j] = -1;
            }
        }
    }

    // Please write your code here.
    bfs();

    // 결과 출력
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << ans[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}
