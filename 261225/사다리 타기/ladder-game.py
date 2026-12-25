n, m = map(int, input().split())
edges = [tuple(map(int, input().split())) for _ in range(m)]

edges.sort(lambda x: x[1])


'''
1. 우선 처음에 주어진대로 결과를 찾아보기
1-1. 이때 각 숫자들을 순서대로, 선도 순서대로 따라 가면 된다.

2. 백트래킹을 통해 result와 같은 결과 나왔을 때 해당 카운트가 가장 낮은 숫자인지 체크 후 갱신
'''

def simulate(chosen):
    res = list(range(n+1))
    for a, b in chosen:
        res[a], res[a+1] = (res[a+1], res[a])

    return res

target = simulate(edges)
picked = []
ans = m

# Please write your code here.
def backtrack(idx):
    global ans

    if len(picked) >= ans:
        return

    if idx == m:
        if simulate(picked) == target:
            ans = len(picked)
        return
    
    picked.append(edges[idx])
    backtrack(idx+1)
    picked.pop()

    backtrack(idx+1)

backtrack(0)
print(ans)
    