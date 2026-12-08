import sys

input = sys.stdin.readline

n, k = map(int, input().split())
arr = list(map(int, input().split()))

freq = {}

ans = 0

for j in range(n):
    for l in range(j + 1, n):
        diff = k - arr[j] - arr[l]

        ans += freq.get(diff, 0)
    
    freq[arr[j]] = freq.get(arr[j], 0) + 1

print(ans)