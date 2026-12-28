#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
vector<vector<int>> grid;
vector<vector<int>> dp;
int ans;    // 경로에 있는 최솟값 중 최댓값을 저장

int main() {
    cin >> n;
    grid.assign(n, vector<int>(n));
    dp.assign(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    // A: 왼쪽에서 오는 애  /  B: 위에서 오는 애   /  C: 현재 위치

    // max(min(A, C), min(B,C)) = min(max(A,B), C)

    // 초기화
    dp[0][0] = grid[0][0];
    // 1번째 열: 왼쪽에서만 올 수 있음.
    for (int i = 1; i < n; i++) {
        dp[0][i] = min(grid[0][i], dp[0][i-1]);
    }
    // 1번째 행: 위쪽에서만 올 수 있음.
    for (int i = 1; i < n; i++) {
        dp[i][0] = min(grid[i][0], dp[i-1][0]);
    }

    
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = min(max(dp[i][j-1], dp[i-1][j]), grid[i][j]);
        }
    }

    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < n; j++) {
    //         cout << dp[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }

    cout << dp[n-1][n-1] << '\n';


    return 0;
}
