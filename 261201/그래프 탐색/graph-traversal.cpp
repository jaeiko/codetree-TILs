#include <bits/stdc++.h>

using namespace std;

int n, m;
int ans = 0;
int from[10000], to[10000];
vector<vector <int>> graph;
vector<int> visited;

void DFS(int num) {
    for (int i = 1; i <= n; i++) {
        if (visited[i] || !graph[num][i]) continue;
        visited[i] = 1;
        ans += 1;
        DFS(i);
    }
}

int main() {
    cin >> n >> m;  // n: 정점 개수 , m: 간선 개수
    graph.resize(n+1, vector<int>(n+1, 0));
    visited.resize(n+1, 0);

    // 그래프 초기화
    for (int i = 0; i < m; i++) {
        cin >> from[i] >> to[i];
        graph[from[i]][to[i]] = 1;
        graph[to[i]][from[i]] = 1;
    }

    // Please write your code here.
    visited[1] = 1;
    DFS(1);

    cout << ans << '\n';

    return 0;
}
