#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
#include <utility>

using namespace std;

int n;
int x1[15], x2[15];
int max_cnt = INT_MIN;
vector<pair<int, int>> selected;

/*
1. 우선 선분 뽑으면 해당 라인들 visited 1처리
2. 다음 선분 뽑을 때 visited와 안겹치는지 체크
2-1. 겹치면 다음 선분으로 이동, 안겹치면 뽑음
3. 끝까지 뽑을 수 있는 선분 다 뽑았으면 백트래킹하여 다음 조합 체크
4. 그렇게 해서 cnt의 최댓값 출력
*/

bool isOverlap(pair<int, int> a, pair<int, int> b) {
    return !(a.second < b.first || b.second < a.first);
}

bool canSelect(int idx) {
    pair<int, int> cur = {x1[idx], x2[idx]};
    for (auto& seg: selected) {
        if (isOverlap(cur, seg)) return false;
    } 

    return true;
}

void backtrack(int idx) {
    if (idx == n) {
        max_cnt = max(max_cnt, (int)selected.size());
        return;
    }

    if (canSelect(idx)) {
        selected.push_back({x1[idx], x2[idx]});
        backtrack(idx+1);

        selected.pop_back();
    }

    backtrack(idx + 1);
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x1[i] >> x2[i];
    }

    // Please write your code here.
    backtrack(0);

    cout << max_cnt << '\n';

    return 0;
}
