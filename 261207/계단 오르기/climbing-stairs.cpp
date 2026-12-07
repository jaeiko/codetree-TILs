#include <iostream>
#include <vector>

using namespace std;

long long n;

long climbStairs(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    
    vector<long long> dp(n+1, 0);
    
    dp[0] = 0;
    dp[1] = 0;
    dp[2] = 1;
    dp[3] = 1;

    for (int i = 4; i < n+1; i++) {
        // n이 어느정도 크면 long long이어도 오버플로우 나기 때문에 꼭 중간 계산에서 % 10007을 하자!
        dp[i] = (dp[i-2] + dp[i-3]) % 10007;
    }

    return dp[n];
}

int main() {
    cin >> n;

    // Please write your code here.

    cout << climbStairs(n) << '\n';

    return 0;
}