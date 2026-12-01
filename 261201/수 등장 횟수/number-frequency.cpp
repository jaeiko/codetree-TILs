#include <iostream>
#include <unordered_map>

using namespace std;

const int MAX_N = 100000;

int n, m;
int arr[MAX_N];
int nums[MAX_N];

unordered_map<int, int> num_to_index;


int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        num_to_index[arr[i]]++;
    }

    for (int i = 0; i < m; i++) {
        cin >> nums[i];
    }

    // Please write your code here.
    for (int i = 0; i < m; i++) {
        if (num_to_index.count(nums[i]))
            cout << num_to_index[nums[i]] << ' ';
        else
            cout << 0 << ' ';
    }

    cout << '\n';

    return 0;
}
