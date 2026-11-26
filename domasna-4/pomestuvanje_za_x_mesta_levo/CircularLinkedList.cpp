#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int d) {
        data = d;
        next = nullptr;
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
            end = p;
        }
    }

    end->next = start;

    cin >> k;
    k = k % n;

    for (int i = 0; i < k; i++) {
        start = start->next;
        end = end->next;
    }

    Node* p = start;

    for (int i = 0; i < n; i++) {
        cout << p->data << " ";
        p = p->next;
    }

    return 0;
}