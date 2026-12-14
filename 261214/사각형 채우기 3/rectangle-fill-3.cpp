#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1000000007;

int n;

int main() {
    cin >> n;

    // Please write your code here.

    vector<long long> dp(n+1, 0);   // dp[i]: 2 * i 직사각형을 빈틈없이 채우는 경우의 수
    vector<long long> g(n+1, 0);    // g[i]: 2 * i 직사각형에서 오른쪽 끝 1칸만 비어 있는 경우의 수

    dp[0] = 1;
    dp[1] = 2;
    g[1] = 1;

    for (int i = 2; i <= n; i++) {
        g[i] = (dp[i-1] + g[i-1]) % MOD;
        dp[i] = (2 * dp[i-1] + dp[i-2] + 2*g[i-1]) % MOD;
    }

    cout << dp[n] << "\n";

    return 0;
}
