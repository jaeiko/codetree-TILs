#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> arr;

vector<int> insertion_sort(const vector<int>& arr, int size) {
    vector<int> tmp_arr = arr;
    for (int i = 1; i < size; i++) {
        int j = i-1;
        int key = tmp_arr[i];
        while (j >= 0 && tmp_arr[j] > key) {
            tmp_arr[j+1] = tmp_arr[j];
            j--;
        }
        tmp_arr[j+1] = key;
    }

    return tmp_arr;
}

int main() {
    cin >> n;
    arr.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Please write your code here.
    vector<int> sorted_arr = insertion_sort(arr, n);

    for (int i = 0; i < n; i++) {
        cout << sorted_arr[i] << ' ';
    }

    return 0;
}
