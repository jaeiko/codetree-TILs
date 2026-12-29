n = int(input())
grid = [list(map(int, input().split())) for _ in range(n)]
visited = [[0] * n for _ in range(n)]

people_nums = []

def in_range(x, y):
    return 0 <= x < n and 0 <= y < n

def can_go(x, y):
    if (in_range(x, y) == False):
        return False
    if (grid[x][y] == 0 or visited[x][y]):
        return False

    return True

dxs = [1, -1, 0, 0]
dys = [0, 0, 1, -1]

def dfs(x, y):
    visited[x][y] = 1
    cnt = 1

    for dx, dy in zip(dxs, dys):
        new_x, new_y = x + dx, y + dy

        if can_go(new_x, new_y):
            cnt += dfs(new_x, new_y)

    return cnt


# Please write your code here.
for i in range(n):
    for j in range(n):
        if can_go(i, j):
            people_nums.append(dfs(i, j))

people_nums.sort()
print(f'{len(people_nums)}')
for i in people_nums:
    print(f'{i}')
