
n, k = map(int, input().split())
arr = list(map(int, input().split()))

freq = {}

# Please write your code here.
for i in range(n):
    freq[arr[i]] = freq.get(arr[i], 0) + 1

result = sorted(freq, key=lambda x: (-freq[x], -x))

for i in range(k):
    print(f"{result[i]}", end=' ')
