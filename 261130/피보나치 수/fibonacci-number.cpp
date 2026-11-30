#include <iostream>
#include <vector>

using namespace std;

int N;
vector<int> dp;

int main() {
    cin >> N;

    dp.resize(N+1);

    dp[1] = 1;
    dp[2] = 1;

    // Please write your code here.

    // dp

    for (int i = 3; i <= N; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    cout << dp[N] << '\n';

    return 0;
}
