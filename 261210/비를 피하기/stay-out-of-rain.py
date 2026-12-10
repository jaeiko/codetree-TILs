import sys
from collections import deque

input = sys.stdin.readline

n, h, m = map(int, input().split())
grid = [list(map(int, input().split())) for _ in range(n)]

# Please write your code here.

dist = [[-1] * n for _ in range(n)]

dx = [-1, 1, 0, 0]
dy = [0, 0, 1, -1]

def in_range(x, y):
    return 0 <= x < n and 0 <= y < n

def can_go(x, y):
    if not in_range(x, y):
        return False
    if grid[x][y] == 1 or dist[x][y] != -1:
        return False

    return True

def bfs():
    q = deque()

    for i in range(n):
        for j in range(n):
            if grid[i][j] == 3:
                q.append((i, j))
                dist[i][j] =0

    while q:
        x, y = q.popleft()

        for dir_idx in range(4):
            nx = x + dx[dir_idx]
            ny = y + dy[dir_idx]

            if not can_go(nx, ny): 
                continue
            
            dist[nx][ny] = dist[x][y] + 1
            q.append((nx, ny))

bfs()

for i in range(n):
    for j in range(n):
        if grid[i][j] == 2:
            print(f"{dist[i][j]}", end=' ')
        else:
            print(f"0", end=' ')
    print()