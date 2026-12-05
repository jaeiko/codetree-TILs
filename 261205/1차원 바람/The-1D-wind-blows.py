n, m, q = map(int, input().split())
a = [list(map(int, input().split())) for _ in range(n)]
winds = [(int(r)-1, d) for r, d in [input().split() for _ in range(q)]]


# Please write your code here.

'''
ex. 3 L 일때,
1. 3(N)행에서 한칸씩 왼쪽으로(shift 함수)
2. N-1행, N+1행이 있는지 체크 -> 있으면 반복문으로 각 요소가 하나라도 겹치는지 체크
3. 겹치면 바로 전파(L이면 둘다 R로)

2~3 반복
'''

# 범위 체크 함수
def InRange(r):
    return 0 <= r < n

def shift(r, d):
    if d == 'L':
        opposite_d = 'R'
    elif d == 'R':
        opposite_d = 'L'

    if d == 'L':    # L인 경우
        temp = a[r][m-1]

        for i in range(m - 1, 0, -1):
            a[r][i] = a[r][i-1]

        a[r][0] = temp
    elif d == 'R':   # R인 경우
        temp = a[r][0]

        for i in range(0, m-1):
            a[r][i] = a[r][i+1]

        a[r][m-1] = temp

    for i in range(m):
        if InRange(r-1) and a[r-1][i] == a[r][i] and visited[r-1] == 0:
            visited[r-1] = 1
            shift(r-1, opposite_d)
            break
    
    for i in range(m):
        if InRange(r+1) and a[r+1][i] == a[r][i] and visited[r+1] == 0:
            visited[r+1] = 1
            shift(r+1, opposite_d)
            break

#
for winds_elem in winds:
    # 방문한 행들 체크하는 리스트(전파이니 다시 돌아가지 말아야 함)
    visited = [0] * n
    # 범위 안에 들어오면 바람으로 밀기
    visited[winds_elem[0]] = 1
    shift(winds_elem[0], winds_elem[1])


for i in range(n):
    for j in range(m):
        print(f"{a[i][j]}", end=' ')
    print()