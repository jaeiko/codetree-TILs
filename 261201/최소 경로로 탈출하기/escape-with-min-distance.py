from collections import deque

n, m = map(int, input().split())
grid = [list(map(int, input().split())) for _ in range(n)]
visited = [[0] * m for _ in range(n)]

q = deque()

def InRange(x, y):
    return 0 <= x and x < n and 0 <= y and y < m

def CanGo(x, y):
    if not InRange(x, y):
        return False
    if visited[x][y] or grid[x][y] == 0:
        return False

    return True

dx = [1, -1, 0, 0]
dy = [0, 0, 1, -1]

def bfs():
    while q:
        x, y = q.popleft()

        for i in range(4):
            nx = x + dx[i]
            ny = y + dy[i]

            if CanGo(nx, ny):
                visited[nx][ny] = visited[x][y] + 1

                if nx == n - 1 and ny == m - 1:
                    return
                
                q.append((nx, ny))
# Please write your code here.

if grid[0][0] == 1:
    visited[0][0] = 1
    q.append((0, 0))
    bfs()

if visited[n - 1][m - 1]:
    print(visited[n-1][m-1] - 1)
else:
    print(-1)