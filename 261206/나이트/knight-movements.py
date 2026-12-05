from collections import deque

n = int(input())
r1, c1, r2, c2 = map(int, input().split())
r1 -= 1
c1 -= 1
r2 -= 1
c2 -= 1

q = deque()

# Please write your code here.

# 나이트가 갈 수 있는 좌표 모음
dx = [1, 2, 2, 1, -1, -2, -2, -1]
dy = [-2, -1, 1, 2, -2, -1, 1, 2]

# 방문했는지 체크하는 이중배열이자 최단경로 기록하는 이중배열
visited = [[0] * (n+5) for _ in range(n+5)]

def InRange(x, y):
    return 0 <= x and x < n and 0 <= y and y < n

def CanGo(x, y):
    if not InRange(x, y):
        return False
    
    if (visited[x][y]):
        return False

    return True


def bfs():
    while q:
        x, y = q.popleft()

        for i in range(8):
            nx = x + dx[i]
            ny = y + dy[i]

            if CanGo(nx, ny):
                visited[nx][ny] = visited[x][y] + 1

                if nx == r2 and ny == c2:
                    return

                q.append((nx, ny))

visited[r1][c1] = 1
q.append((r1, c1))
bfs()

if visited[r2][c2]:
    print(visited[r2][c2] - 1)
else:
    print(-1)