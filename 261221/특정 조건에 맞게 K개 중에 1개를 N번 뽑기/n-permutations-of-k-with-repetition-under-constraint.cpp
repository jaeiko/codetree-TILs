#include <iostream>
#include <vector>

using namespace std;

int K, N;   // 1~K의 정수, N자리

vector<int> ans;

void printAnswer() {
    for (int i = 0; i < N; i++) {
        cout << ans[i] << ' ';
    }
    cout << '\n';
}

void choose(int curr_num) {
    if (curr_num == N+1) {
        printAnswer();
        return;
    }

    for (int i = 1; i <= K; i++) {
        if (curr_num >= 3) {
            int cnt = 0;
            //cout << "ans.size(): " << ans.size() << endl;
            //cout << "ans[ans.size() -1]: " << ans[ans.size() - 1] << endl;
            for (int j = 1; j < 3; j++) {
                if (ans[ans.size() - j] == i) cnt++;
            }
            if (cnt == 2) continue;
        }
        ans.push_back(i);
        choose(curr_num + 1);
        ans.pop_back();
    }
}

int main() {
    cin >> K >> N;

    // Please write your code here.
    choose(1);

    return 0;
}
