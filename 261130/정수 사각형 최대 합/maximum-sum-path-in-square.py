def initialize():
    dp[0][0] = grid[0][0]

    # 0열을 다 채우기
    for i in range(1, n):
        dp[i][0] = dp[i-1][0] + grid[i][0]

    # 0행을 다 채우기
    for i in range(1, n):
        dp[0][i] = dp[0][i-1] + grid[0][i]  

n = int(input())
grid = [list(map(int, input().split())) for _ in range(n)]
dp = [[0] * n for _ in range(n)]

# Please write your code here.

# 초기화
initialize()
ans = -float('inf')

# 나머지 빈칸 채우기(아래, 오른쪽 각각 더할 때의 값들 중 최댓값을 저장)
for i in range(1, n):
    for j in range(1, n):
        dp[i][j] = max(dp[i][j-1] + grid[i][j], dp[i-1][j] + grid[i][j])

print(f"{dp[n-1][n-1]}")