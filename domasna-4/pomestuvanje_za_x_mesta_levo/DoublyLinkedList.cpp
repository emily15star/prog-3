#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int d) {
        data = d;
        next = nullptr;
        prev = nullptr;
    }
};

int main() {
    int n, k;
    cin >> n;

    Node* start = nullptr;
    Node* end = nullptr;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        Node* p = new Node(x);

        if (start == nullptr) {
            start = p;
            end = p;
        }
        else {
            end->next = p;
            p->prev = end;
            end = p;
        }
    }

    cin >> k;
    k = k % n;

    for (int i = 0; i < k; i++) {
        Node* p = start;

        start = start->next;
        start->prev = nullptr;

        end->next = p;
        p->prev = end;

        end = p;
        end->next = nullptr;
    }

    Node* p = start;

    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }

    return 0;
}