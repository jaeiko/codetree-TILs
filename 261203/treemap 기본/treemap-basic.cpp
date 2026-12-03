#include <iostream>
#include <string>
#include <map>

using namespace std;

int n;
string cmd[100000];
int k[100000];
int v[100000];

// treemap
map<int, int> m;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> cmd[i];
        if (cmd[i] == "add") {
            cin >> k[i] >> v[i];
            m[k[i]] = v[i];
        } else if (cmd[i] == "remove" || cmd[i] == "find") {
            cin >> k[i];
            if (cmd[i] == "remove") {
                m.erase(k[i]);
            } else if (cmd[i] == "find") {
                if (m.find(k[i]) != m.end()) cout << (m.find(k[i]))->second << '\n';
                else cout << "None" << '\n';
            }
        } else if (cmd[i] == "print_list") {
            map<int, int>::iterator it;
            if (m.empty()) {
                cout << "None" << '\n';
            } else {
                for(it = m.begin(); it != m.end(); it++) {
                    cout << (it -> second) << ' ';
                }
                cout << '\n';
            }
        }
    }

    // Please write your code here.

    return 0;
}