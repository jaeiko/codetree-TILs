#include <iostream>
#include <vector>

using namespace std;

int n;

int main() {
    cin >> n;

    if (n == 1) {
        cout << 1 << '\n';

        return 0;
    };

    // Please write your code here.

    vector<int> dp(n+1, 0);

    dp[1] = 1;
    dp[2] = 2;

    for (int i = 3; i < n+1; i++) {
        dp[i] = (dp[i-1] + dp[i-2]) % 10007;
    }

    cout << dp[n] << '\n';

    return 0;
}
