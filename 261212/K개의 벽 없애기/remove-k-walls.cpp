/*
0: 이동할 수 있는 곳
1: 벽이 있어 이동할 수 없는 곳
*/

#include <iostream>
#include <queue>
#include <utility>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

int n, k;
int grid[100][100];
int r1, c1, r2, c2;
int min_cnt = INT_MAX;

vector<vector <int>> cnt;   // cnt에 시간 카운트해서 저장하는 2차원 벡터
vector<pair<int, int>> wall_loc;    // 벽 위치를 저장하는 벡터.

// 격자 범위 안벗어나는지 체크하는 함수
bool InRange(int x, int y) {
    return 0 <= x && x < n && 0 <= y && y < n;
}

// 해당 격자를 갈 수 있는지 체크하는 함수
bool CanGo(int x, int y) {
    if (!InRange(x, y)) return false;
    if (cnt[x][y] != -1 || grid[x][y] == 1) return false;

    return true;
}

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, -1, 1};

// bfs
void bfs() {
    // (주의)시작점과 끝점이 같은 엣지 케이스도 처리하자!
    if (r1 == r2 && c1 == c2) {
        min_cnt = 0;
        return;
    }

    queue<pair<int, int>> q;
    cnt.assign(n, vector<int>(n, -1));

    q.push({r1, c1});
    cnt[r1][c1] = 0;

    while(!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int dir_num = 0; dir_num < 4; dir_num++) {
            int nx = x + dx[dir_num];
            int ny = y + dy[dir_num];

            if (CanGo(nx, ny)) {
                cnt[nx][ny] = cnt[x][y] + 1;

                if (nx == r2 && ny == c2) { // 해당 위치가 도착 위치이면 min_cnt랑 비교 후 기록. 그리고 bfs 종료
                    min_cnt = min(min_cnt, cnt[nx][ny]);
                    return;
                }
                q.push({nx, ny});
            }
        }
    }
}

// wall_loc에서 정확히 k개의 벽을 선택하는 백트래킹 조합 함수
void pickWalls(int idx, int picked) {
    if (picked == k) {
        bfs();
        return;
    }
    if (idx == (int)wall_loc.size()) return;

    // 1. idx번째 벽을 없애는 경우
    auto [wx, wy] = wall_loc[idx];
    grid[wx][wy] = 0;
    pickWalls(idx + 1, picked + 1);
    grid[wx][wy] = 1; // 원상복구

    // 2. idx번째 벽을 없애지 않는 경우
    pickWalls(idx + 1, picked);
}

int main() {
    cin >> n >> k;  // n: n*n, k: k개의 벽을 적절하게 없앰.

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 1) wall_loc.push_back({i, j});    // 해당 위치가 벽 위치이면 좌표 추가
        }
    }

    cin >> r1 >> c1;
    cin >> r2 >> c2;

    r1--;
    c1--;
    r2--;
    c2--;

    // Please write your code here.

    pickWalls(0, 0);

    // 만약 (r2, c2)에 도달할 수 있으면 최소 시간 출력
    if (min_cnt != INT_MAX) {
        cout << min_cnt << '\n';
    } else cout << -1 << '\n';



    return 0;
}
