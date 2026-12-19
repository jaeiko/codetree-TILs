from collections import deque

n = int(input())
dq = deque()

# Please write your code here.

for i in range(1, n+1):
    dq.append(i)

while (len(dq) != 1):
    dq.popleft()
    num = dq.popleft()
    dq.append(num)


print(dq[0])