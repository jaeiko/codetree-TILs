#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n, m;
vector<vector<int>> grid;
int ans = 0;

bool isHappy(const vector<int>& seq) {
    int curr_num = 1;
    int max_num = 1;

    for (int i = 1; i < n; i++) {
        if (seq[i] == seq[i-1]) curr_num += 1;
        else curr_num = 1;
        
        max_num = max(curr_num, max_num);
    }

    return max_num >= m;
}

int main() {
    cin >> n >> m;

    grid.assign(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    // Please write your code here.

    for (int i = 0; i < n; i++) {
        if (isHappy(grid[i])) ans += 1;
    }

    for (int j = 0; j < n; j++) {
        vector<int> col(n);
        for (int i = 0; i < n; i++) {
            col[i] = grid[i][j];
        }
        if (isHappy(col)) ans++;
    }

    cout << ans << '\n';

    return 0;
}
