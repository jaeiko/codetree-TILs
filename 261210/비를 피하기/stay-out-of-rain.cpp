#include <iostream>
#include <vector>
#include <queue>
#include <utility>

/*
0: 해당 칸이 이동할 수 있는 곳
1: 벽이 있어 해당 칸이 이동할 수 없느 곳
2: 해당 칸에 사람이 서 있음
3: 해당 공간이 비를 피할 수 있는 공간
*/

using namespace std;

int n, h, m;    // n * n  격자에서 h명이 겹치지 않게 서 있고, 비를 피할 수 있는 공간의 위치가 m개 주어짐.
vector<vector<int>> grid;   // 처음에 주어진 배열
vector<vector<int>> answer; // 최종 정답
vector<vector<int>> visited;  // 방문했는지 체크하면서 카운트하는 2차원 벡터
vector<pair<int, int>> human_place;

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, 1, -1};

// x, y가 grid 범위에 넘어갔는지 체크하는 함수
bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < n;
}

// x, y가 갈 수 있는 위치인지 체크하는 함수
bool CanGo(int x, int y) {
    if (!InRange(x, y)) return false;
    if (grid[x][y] == 1 || visited[x][y]) return false;

    return true;
}

// bfs 함수
void bfs(int start_x, int start_y) {
    queue<pair<int, int>> q;
    visited.assign(n, vector<int>(n, 0));

    q.push({start_x, start_y});

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int dir = 0; dir < 4; dir++) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];

            if (!(CanGo(nx, ny))) continue;

            visited[nx][ny] = visited[x][y] + 1;

            // 해당 위치가 3, 즉 비를 피할 수 있는 위치면 answer에 기록 후 bfs 종료.
            if (grid[nx][ny] == 3) {
                answer[start_x][start_y] = visited[nx][ny];
                return;
            }
            q.push({nx, ny});
        }
    }

    // 끝까지 비를 피할 수 있는 위치 못 구하면 해당 start_x, start_y의 값을 -1로 표시
    answer[start_x][start_y] = -1;

}

int main() {
    cin >> n >> h >> m;

    grid.assign(n, vector<int>(n, 0));
    answer.assign(n, vector<int>(n, 0));
    visited.assign(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
            // 만약 해당 자리가 사람이면 push
            if (grid[i][j] == 2) human_place.push_back({i, j});
        }
    }

    // Please write your code here.

    // 사람의 각 위치에서 bfs 시작
    for (int i = 0; i < human_place.size(); i++) {
        auto [x, y] = human_place[i];
        bfs(x, y);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << answer[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}
