#include <iostream>
#include <unordered_map>

using namespace std;

int n, k;
int arr[100000];
long long diff;
long long cnt;
unordered_map<long long, int> freq;

int main() {
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        diff = k - arr[i];
        if (freq.count(diff)) {
            cnt += freq[diff];
        }

        freq[arr[i]]++;
    }

    // Please write your code here.

    cout << cnt << '\n';

    return 0;
}
