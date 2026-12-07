def climb_stairs(n):
    if (n <= 1): return 0
    if (n <= 3): return 1

    dp = [0] * (n+1)

    dp[0] = 0
    dp[1] = 0
    dp[2] = 1
    dp[3] = 1

    for i in range(4, n+1):
        dp[i] = (dp[i-2] + dp[i-3]) % 10007

    return dp[n]

n = int(input())

print(climb_stairs(n))

# Please write your code here.