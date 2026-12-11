#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <vector>
#include <utility>

using namespace std;

int n, k;
int arr[100000];
unordered_map<int, int> freq;

int main() {
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (freq.find(arr[i]) != freq.end()) freq[arr[i]] += 1;   // arr[i]가 freq 안에 있으면 1 증가
        else freq[arr[i]] = 1;   // arr[i]가 freq 안에 없으면 추가
    }

    // Please write your code here.
    // value 기준으로 내림차순 정렬, 만약 동률이면 Key 기준으로 내림차순 정렬
    // 주의: unordered_map은 정렬을 직접 못하기 때문게 vector로 옮기고 진행해야 한다.
    vector<pair<int, int>> vec(freq.begin(), freq.end());
    sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) return a.second > b.second;

        return a.first > b.first;
    });

    // 출력
    for (int i = 0; i < k; i++) {
        cout << vec[i].first << ' ';
    }

    return 0;
}
