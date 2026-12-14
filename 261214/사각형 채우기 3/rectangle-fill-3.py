import sys

input = sys.stdin.readline
MOD = 1000000007

n = int(input())

# Please write your code here.
dp = [0] * (n+1)
g = [0] * (n+1)

dp[0] = 1
dp[1] = 2
g[1] = 1

for i in range(2, n+1):
    g[i] = (dp[i-1] + g[i-1]) % MOD
    dp[i] = (2*dp[i-1] + dp[i-2] + 2*g[i-1]) % MOD

print(dp[n])