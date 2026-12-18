#include <iostream>
#include <vector>

using namespace std;

int n;
/*


*/

int main() {
    cin >> n;
    vector<int> dp(n+1, 0);

    // Please write your code here.
    dp[0] = 1;
    dp[1] = 1;  // 2*1의 경우 1가지

    for (int i = 2; i <= n; i++) {
        dp[i] = (dp[i-1] + 2*dp[i-2]) % 10007;
    }

    cout << dp[n] << '\n';

    return 0;
}
