#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int n, m;
string words[100001];
string queries[100000];

unordered_map<string, string> dict;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;  // n: 문자열의 개수 / m: 조사할 값의 개수

    for (int i = 1; i <= n; i++) {
        cin >> words[i];
        dict.insert({words[i], to_string(i)});
    }

    for (int i = 0; i < m; i++) {
        cin >> queries[i];
    }

    // 주의: 없는 key를 무작정 find() 한다면 runtime error가 발생한다. 따라서 dict.find(K) != dict.end()로 체크를 해야한다.
    for (int i = 0; i < m; i++) {
        if (dict.find(queries[i]) != dict.end()) cout << dict[queries[i]] << '\n';
        else cout << words[stoi(queries[i])] << '\n';
    }

    // Please write your code here.

    return 0;
}