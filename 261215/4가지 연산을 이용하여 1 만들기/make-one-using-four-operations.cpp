#include <iostream>
#include <queue>
#include <utility>
#include <unordered_map>

using namespace std;

int N;

queue<pair<int, int>> q;
unordered_map<int, int> visited;

void BFS() {
    while (!q.empty()) {
        auto [n, cnt] = q.front();
        q.pop();

        // cout << "n: " << n << " cnt: " << cnt << endl;

        if (n == 1) {   // n이 1되면 바로 cnt 출력 후 종료
            cout << cnt << '\n';
            return;
        }

        // 각 연산에 맞춰서 queue에 넣되, 무지성으로 넣으면 메모리 초과됨.
        // 따라서 이미 방문한 요소이면서 cnt도 지금보다 작은 상태로 방문했었다면 굳이 지금 cnt 큰 애를 넣을 필요 없으니 생략
        if (n % 3 == 0) {
            if (visited.count(n/3) && visited[n/3] < cnt + 1) continue;
            q.push({n/3, cnt + 1});
            visited[n/3] = cnt + 1;
        }
        if (n % 2 == 0) {
            if (visited.count(n/2) && visited[n/2] < cnt + 1) continue;
            q.push({n/2, cnt + 1});
            visited[n/2] = cnt + 1;
        }
        if (visited.count(n-1) && visited[n-1] < cnt + 1) {
            continue;
        } else {
            q.push({n-1, cnt + 1});
            visited[n-1] = cnt + 1;
        }
        if (visited.count(n+1) && visited[n+1] < cnt + 1) {
            continue;
        } else {
            q.push({n+1, cnt + 1});
            visited[n+1] = cnt + 1;
        }
    }
}

int main() {
    cin >> N;

    // Please write your code here.
    q.push({N, 0});
    BFS();

    return 0;
}
