def fibbo(N):
    if dp[N] != -1:
        return dp[N]
    
    if N <= 2:
        dp[N] = 1
    else:
        dp[N] = fibbo(N - 1) + fibbo(N - 2)

    return dp[N]

N = int(input())
dp = [-1] * (N+1)

# Please write your code here.

print(f"{fibbo(N)}")
