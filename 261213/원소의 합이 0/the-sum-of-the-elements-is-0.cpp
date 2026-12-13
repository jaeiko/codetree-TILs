#include <iostream>
#include <unordered_set>
#include <unordered_map>
#include <vector>

using namespace std;

int n;
int A[5000];
int B[5000];
int C[5000];
int D[5000];

// 정답
long long ans = 0;

unordered_map<long long, int> freq_1;
unordered_set<long long> freq_1_info;

unordered_map<long long, int> freq_2;

/*
A를 목표값으로 고정.
A = B + C + D => A - (B + C + D) = 0 하면 됨.
*/

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) cin >> A[i];

    for (int i = 0; i < n; i++) cin >> B[i];

    for (int i = 0; i < n; i++) cin >> C[i];

    for (int i = 0; i < n; i++) cin >> D[i];

    // Please write your code here.
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long sum_val = A[i] + B[j];
            freq_1[sum_val]++;  // freq1의 빈도 저장
            freq_1_info.insert(sum_val);   // 수열 A, B의 합계 리스트에다가 저장
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long sum_val = C[i] + D[j];
            freq_2[sum_val]++;
        }
    }

    // unordered_set은 해시기반 자료구조라 vector나 배열처럼 인덱스 접근이 불가함. 따라서 아래와 같은 반복문을 사용해야 함.
    for (long long x : freq_1_info) {
        if (freq_2.count(-x)) { // A + B의 값인 x의 반대 부호 값 -x가 C + D에 존재한다면 경우의 수 카운트.
            ans += freq_1[x] * freq_2[-x];
            // cout << "x: " << x << '\n';
            // cout << "freq_1[x]: " << freq_1[x] << " freq_2[x]: " << freq_2[-x] << endl;
        }
    }

    cout << ans << '\n';
    return 0;
}
