#include <iostream>
#include <algorithm>
#include <utility>
#include <vector>

using namespace std;

int n, m;
vector<pair<int, int>> lines;
vector<pair<int, int>> picked;
vector<int> target;
int min_cnt;
int a[15], b[15];

vector<int> simulate(const vector<pair<int, int>>& chosen) {
    vector<int> res(n+1);
    for (int i = 1; i <= n; i++) {
        res[i] = i;
    }

    for (auto& [b, a]: chosen) {
        swap(res[a], res[a+1]);
    }
    return res;
}

void backtrack(int idx) {
    if((int)picked.size() >= min_cnt) {
        return;
    }

    if(idx == m) {
        if (simulate(picked) == target) {
            min_cnt = (int)picked.size();
        }
        return;
    }

    picked.push_back(lines[idx]);
    backtrack(idx+1);
    picked.pop_back();

    backtrack(idx+1);
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        cin >> a[i] >> b[i];
        lines.push_back({b[i], a[i]});
    }

    // Please write your code here.
    sort(lines.begin(), lines.end());

    target = simulate(lines);
    min_cnt = m;

    backtrack(0);
    cout << min_cnt << '\n';

    return 0;
}
