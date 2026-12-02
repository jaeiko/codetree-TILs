#include <iostream>
#include <string>
#include <unordered_map>
#include <climits>

using namespace std;

int n;
int max_val = INT_MIN;
string words[100000];
unordered_map<string, int> freq_word;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        freq_word[words[i]]++;
    }

    // Please write your code here.
    for (const auto& [word, val] : freq_word) {
        if (val > max_val) {
            max_val = val;
        }
    }

    cout << max_val << '\n';


    return 0;
}