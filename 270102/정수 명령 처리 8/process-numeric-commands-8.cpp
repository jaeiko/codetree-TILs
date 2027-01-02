#include <iostream>
#include <string>
#include <list>

using namespace std;

int N;
string command[10000];
int A[10000];

int main() {
    cin >> N;

    list<int> l;

    for (int i = 0; i < N; i++) {
        cin >> command[i];
        if (command[i] == "push_front" || command[i] == "push_back") {
            cin >> A[i];
        }

        if (command[i] == "push_front") l.push_front(A[i]);     // 1. push_front A
        else if (command[i] == "push_back") l.push_back(A[i]);  // 2. push_back A
        else if (command[i] == "pop_front") {
            cout << l.front() << '\n';
            l.pop_front();
        }
        else if (command[i] == "pop_back") {
            cout << l.back() << '\n';
            l.pop_back();
        }
        else if (command[i] == "size") cout << l.size() << '\n';
        else if (command[i] == "empty") cout << l.empty() << '\n';
        else if (command[i] == "front") cout << l.front() << '\n';
        else if (command[i] == "back") cout << l.back() << '\n';
    }

    // Please write your code here.

    return 0;
}
