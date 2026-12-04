import sys

input = sys.stdin.readline 

n, k = map(int, input().split())
arr = list(map(int, input().split()))

freq = {}
ans = 0

for num in arr:
    diff = k - num
    # 1. 지금까지 등장한 (k-num)의 개수를 누적
    ans += freq.get(diff, 0)
    freq[num] = freq.get(num, 0) + 1

print(ans)
