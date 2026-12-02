#include <iostream>
#include <string>

using namespace std;

int N;  // 노드의 총 개수
int Q;  // 연산 횟수

struct Node {
    int val;
    Node *prev, *next;
    Node(int v) : val(v), prev(nullptr), next(nullptr) {}
};

Node* nodes[100001];

// 1번 명령: u번 노드를 그 노드가 속해 있던 연결 리스트에서 뽑아서 단일 노드가 되게 함.
void Pop(Node *u) {
    if (nullptr != u->prev)
        u->prev->next = u->next;
    if (nullptr != u->next)
        u->next->prev = u->prev;

    u->prev = u->next = nullptr;
}

// 2번 명령: 노드 u의 이전 위치에 노드 singleton 추가
void InsertPrev(Node *u, Node *singleton) {
    singleton->prev = u->prev;
    singleton->next = u;

    if (nullptr != singleton->prev)
        singleton->prev->next = singleton;
    if (nullptr != singleton->next)
        singleton->next->prev = singleton;
}

// 3번 명령: 노드 u의 다음 위치에 노드 singleton 추가
void InsertNext(Node *u, Node *singleton) {
    // singleton의 prev와 next를 설정
    singleton->prev = u;
    singleton->next = u->next;

    if (nullptr != singleton->prev)
        singleton->prev->next = singleton;
    if (nullptr != singleton->next)
        singleton->next->prev = singleton;
}

// findnum 데이터를 가진 노드의 앞 뒤 노드 값을 출력
void FindNode(Node* current) {
    cout << (current->prev != nullptr ? current->prev->val : 0) << ' ' << (current->next != nullptr ? current->next->val : 0) << '\n';
}

// 모든 연결리스트의 노드 출력
void PrintNode() {
    for (int t = 1; t <= N; t++) {
        cout << (nodes[t]->next != nullptr ? nodes[t]->next->val : 0) << ' ';
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    cin >> Q;

    // N개의 단일 노드 초기화
    for (int t = 1; t <= N; t++) {
        nodes[t] = new Node(t);
    }

    for (int t = 0; t < Q; t++) {
        int type, i, j;
        cin >> type >> i;

        if (type == 1) {
            Pop(nodes[i]);
        }
        else if (type == 2) {
            cin >> j;
            InsertPrev(nodes[i], nodes[j]);
        }
        else if (type == 3) {
            cin >> j;
            InsertNext(nodes[i], nodes[j]);
        }
        else if (type == 4) {
            FindNode(nodes[i]);
        }
    }

    PrintNode();

    return 0;
}
