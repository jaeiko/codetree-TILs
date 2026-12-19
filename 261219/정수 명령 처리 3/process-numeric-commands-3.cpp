#include <iostream>
#include <string>
#include <deque>

using namespace std;

int N;
string cmd[10000];
int num[10000];

int main() {
    deque<int> dq; 
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> cmd[i];
        if (cmd[i] == "push_front" || cmd[i] == "push_back") {
            cin >> num[i];
            if (cmd[i] == "push_front") {
                dq.push_front(num[i]);
            } else if (cmd[i] == "push_back") {
                dq.push_back(num[i]);
            }
        }

        if (cmd[i] == "pop_front") {
            cout << dq.front() << '\n';
            dq.pop_front();
        } else if (cmd[i] == "pop_back") {
            cout << dq.back() << '\n';
            dq.pop_back();
        } else if (cmd[i] == "size") {
            cout << dq.size() << '\n';
        } else if (cmd[i] == "front") {
            cout << dq.front() << '\n';
        } else if (cmd[i] == "back") {
            cout << dq.back() << '\n';
        }

        if (cmd[i] == "empty" && dq.empty()) cout << 1 << '\n';
        else if (cmd[i] == "empty" && !dq.empty()) cout << 0 << '\n';


    }

    // Please write your code here.

    return 0;
}
