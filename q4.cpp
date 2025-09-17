#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

Node* insert(Node *head, int val) {
    Node *temp = new Node(val);

    if (!head) {
        return temp;
    }

    Node *p = head;
    while (p->next) {
        p = p->next;
    }

    p->next = temp;
    return head;
}

Node* reverse(Node *head) {
    Node *prev = nullptr;
    Node *curr = head;
    Node *nextptr = nullptr;

    while (curr) {
        nextptr = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextptr;
    }

    return prev;
}

void printList(Node *head) {
    Node *p = head;
    while (p) {
        cout << p->data;
        if (p->next) cout << "->";
        p = p->next;
    }
    cout << "->NULL\n";
}

int main() {
    Node *head = nullptr;
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        head = insert(head, val);
    }

    cout << "Original list: ";
    printList(head);

    head = reverse(head);

    cout << "Reversed list: ";
    printList(head);

    return 0;
}
