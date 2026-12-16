#include <iostream>
#include <vector>

using namespace std;

int n;

int main() {
    cin >> n;
    vector<int> dp(n+1, 0);

    // Please write your code here.
    dp[0] = 1;
    dp[1] = 1;

    // k번 노드를 루트 노드로 하고, 왼쪽 트리에서 1~k-1번 노드를 두는 경우, 오른쪽 트리에서 k+1~i번 노드를 두는 경우 나눠서 dp 계산
    for (int i = 2; i <= n; i++) {
        for (int k = 1; k <= i; k++) {
            int left_nodes = k-1;
            int right_nodes = i-k;

            dp[i] += dp[left_nodes] * dp[right_nodes];
        }
    }

    cout << dp[n] << '\n';

    return 0;
}
