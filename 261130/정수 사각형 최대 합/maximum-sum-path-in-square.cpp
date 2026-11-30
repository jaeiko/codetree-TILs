#include <iostream>
#include <climits>

using namespace std;

int ans = INT_MIN;

int n;
int grid[100][100];
int dp[100][100];

void initialize() {
    dp[0][0] = grid[0][0];

    // 0열 세로라인 채우기
    for (int i = 1; i < n; i++) {
        dp[i][0] = dp[i-1][0] + grid[i][0];  
    }

    // 오른쪽 채우기
    for (int i = 1; i < n; i++) {
        dp[0][i] = dp[0][i-1] + grid[0][i];
    }
}

int main() {
    cin >> n;

    // 입력
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    // 초기화
    initialize();

    // Please write your code here.

    // 나머지 빈 구역 채우기
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = max(dp[i-1][j] + grid[i][j], dp[i][j-1] + grid[i][j]);
        }
    }

    // 마지막 행에서 가장 큰 값 찾기
    for (int j = 0; j < n; j++) {
        ans = max(ans, dp[n-1][j]);
    }

    cout << ans << '\n';

    return 0;
}
