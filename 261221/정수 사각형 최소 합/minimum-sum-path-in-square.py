import sys

ans = sys.maxsize

n = int(input())
grid = [list(map(int, input().split())) for _ in range(n)]

# Please write your code here.

dp = [[0] * n for _ in range(n)]


# 첫번째 행을 초기화
dp[0][n-1] = grid[0][n-1]
for i in range(n-2, -1, -1):
    dp[0][i] = dp[0][i+1] + grid[0][i]

# 마지막 열을 초기화
for i in range(1, n):
    dp[i][n-1] = dp[i-1][n-1] + grid[i][n-1]


# 오른쪽 위부터 시작해서 왼쪽 아래까지 빈칸 채우기
for j in range(n-2, -1, -1):
    for i in range(1, n):
        dp[i][j] = min(dp[i-1][j] + grid[i][j], dp[i][j+1] + grid[i][j])


print(dp[n-1][0])