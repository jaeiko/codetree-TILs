#include <iostream>
#include <unordered_set>

using namespace std;

int n, m;
int arr1[100000];
int arr2[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    unordered_set<int> set_arr1;
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
        set_arr1.insert(arr1[i]);
    }

    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }

    // Please write your code here.
    for (int i = 0; i < m; i++) {
        if (set_arr1.find(arr2[i]) == set_arr1.end()) {
            cout << 0 << ' ';
        } else {
            cout << 1 << ' ';
        }
    }

    return 0;
}