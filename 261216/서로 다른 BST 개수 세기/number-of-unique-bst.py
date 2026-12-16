n = int(input())

# Please write your code here.

dp = [0] * (n+1);
dp[0] = 1
dp[1] = 1

for i in range(2, n+1):
    for k in range(1, i+1):
        left_nodes = k-1
        right_nodes = i-k;

        dp[i] += dp[left_nodes] * dp[right_nodes]

print(dp[n])
