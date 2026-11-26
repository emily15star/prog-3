
#include <climits>
#include <iostream>

using namespace std;

struct SLLNode {
    int data;
    SLLNode* next = nullptr;

    SLLNode(int d, SLLNode* n = nullptr) : data(d), next(n) {}
};

struct SLL {
    SLLNode* start;

    SLL() : start(nullptr) {}

    ~SLL() {
        SLLNode* p = start;

        while (p) {
            SLLNode* next = p->next;
            delete p;
            p = next;
        }
    }

    void print() {
        SLLNode* p = start;

        while (p) {
            cout << p->data << "->";
            p = p->next;
        }

        cout << "Null\n";
    }

    bool addNode(int data, int index = INT_MAX) {
        if (index < 0) return false; // pocnuaa od 0 ne moze da e pomal

        SLLNode* n = new SLLNode(data);

        if (!start || index == 0) {
            n->next = start;
            start = n;
            return true;
        }

        SLLNode* p = start;
        int counter = 0;

        while (p->next && counter < index - 1) {
            p = p->next;
            counter++;
        }

        n->next = p->next;
        p->next = n;

        return true;
    }

    bool removeNode(int index) {
        if (!start || index < 0) return false;

        if (index == 0) {
            SLLNode* temp = start;
            start = start->next;
            delete temp;
            return true;
        }

        SLLNode* p = start;
        int counter = 0;

        while (p->next && counter < index - 1) {
            p = p->next;
            counter++;
        }

        if (!p->next) return false;

        SLLNode* temp = p->next;
        p->next = temp->next;
        delete temp;

        return true;
    }

    int removeValue(int n, bool removeAll = false) {
        int c = 0;

        while (start && start->data == n) {
            SLLNode* temp = start;
            start = start->next;
            delete temp;
            c++;

            if (!removeAll) return c;
        }

        SLLNode* p = start;

        while (p && p->next) {
            if (p->next->data == n) {
                SLLNode* temp = p->next;
                p->next = temp->next;
                delete temp;
                c++;

                if (!removeAll) return c;
            }
            else {
                p = p->next;
            }
        }

        return c;
    }
};

int main() {
    SLL l;

    l.addNode(1);
    l.addNode(2);
    l.addNode(3);
    l.addNode(4);
    l.addNode(5);
    l.addNode(6);

    l.print();

    return 0;
}
