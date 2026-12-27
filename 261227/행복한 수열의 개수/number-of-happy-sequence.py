n, m = map(int, input().split())
grid = [list(map(int, input().split())) for _ in range(n)]

# Please write your code here.
ans = 0

def is_happy(seq):
    curr_cnt = 1;
    max_cnt = 1;

    for i in range(1, n):
        if seq[i] == seq[i-1]:
            curr_cnt += 1
        else:
            curr_cnt = 1
        
        max_cnt = max(max_cnt, curr_cnt)

    return max_cnt >= m

for i in range(n):
    if is_happy(grid[i]):
        ans += 1

for j in range(n):
    col = [grid[i][j] for i in range(n)]
    if is_happy(col):
        ans += 1

print(ans)