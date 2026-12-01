ans = 0

def dfs(i):
    global ans; # 오답노트: 밖에 전역변수 ans를 쓸 때 함수 내에서 global 키워드를 사용해야 한다!

    for next in range(1, n+1):
        if visited[next] or graph[i][next] == 0:
            continue
        visited[next] = 1
        ans += 1

        dfs(next)
    
    return ans
        
n, m = map(int, input().split())    # n: 정점 / m: 간선
edges = [tuple(map(int, input().split())) for _ in range(m)]    # 간선 정보 저장

# 밀집 그래프와 방문 기록 리스트
graph = [[0] * (n+1) for _ in range(n+1)]
visited = [0] * (n+1)

for i in range(0, m):
    graph[edges[i][0]][edges[i][1]] = 1
    graph[edges[i][1]][edges[i][0]] = 1


visited[1] = 1
# Please write your code here.

print(f"{dfs(1)}")