import sys
from collections import Counter

input = sys.stdin.readline

n, m = map(int, input().split())
nums = list(map(int, input().split()))
queries = list(map(int, input().split()))

freq = {}
for num in nums:
    freq[num] = freq.get(num, 0) + 1

print(*(freq.get(q, 0) for q in queries))