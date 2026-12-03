#include <iostream>
#include <vector>

using namespace std;

int N;
string command[10000];
int num[10000];

vector<int> num_arr;

int main() {
    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> command[i];
        if (command[i] == "push_back" || command[i] == "get") {
            cin >> num[i];
        }

    }

    // Please write your code here.
    for (int i = 0; i < N; i++) {
        if(command[i] == "push_back") num_arr.push_back(num[i]);
        else if(command[i] == "pop_back") num_arr.pop_back();
        else if(command[i] == "size") cout << num_arr.size() << '\n';
        else if(command[i] == "get") cout << num_arr[num[i] - 1] << '\n';
    }

    return 0;
}
