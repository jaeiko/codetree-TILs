import sys

n, m = map(int, input().split())
grid = [list(map(int, input().split())) for _ in range(n)]
sys.setrecursionlimit(max(10000, n * m + 100))


# Please write your code here.
dxs = [1, -1, 0, 0]
dys = [0, 0, 1, -1]

ans_cnt = -float('inf')  # 최종 안전지대
ans_k = 1   # 최종 k

def in_range(x, y):
    return 0 <= x < n and 0 <= y < m

# 해당 위치가 범위를 벗어나거나 k 이하(물 잠기는 곳)이거나 이미 방문한 곳이면 False
def can_go(x, y, k):
    if (in_range(x, y) == False):
        return False
    if (grid[x][y] <= k or visited[x][y]):
        return False

    return True


def dfs(x, y, k):
    cnt = 1
    visited[x][y] = 1

    for dx, dy in zip(dxs, dys):
        nx = x + dx
        ny = y + dy

        if (can_go(nx, ny, k)):
            dfs(nx, ny, k)

    return 1

for k in range(1, 101):
    # k마다 초기화
    start_loc = []
    visited = [[0] * (m) for _ in range(n)]
    mid_cnt = 0

    for i in range(n):
        for j in range(m):
            if grid[i][j] <= k: # 해당 위치가 K이하이면 안전지대 아니니 패스
                continue
            else:   # 안전지대 후보인것들을 start_loc에 추가
                start_loc.append((i, j))
    
    for x, y in start_loc:
        if visited[x][y] != 1:  # 해당 위치가 이미 방문한 위치 아니면 dfs 실행 후 카운트
            mid_cnt += dfs(x, y, k)

    # k일 때 해당 안전지대값이 이전 값하고 같다면 그냥 패스(이전 k값 유지)
    if mid_cnt == ans_cnt:
        continue
    elif mid_cnt > ans_cnt:    # 중간값이 최종 값보다 크다면 갱신
        ans_cnt = mid_cnt
        ans_k = k


# 출력
if (ans_cnt == 0):
    print(1, 0)
else:
    print(ans_k, ans_cnt)