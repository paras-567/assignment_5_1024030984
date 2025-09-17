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

Node* insertEnd(Node *head, int val) {
    Node* temp = new Node(val);
    if (head==nullptr) {
        return temp;
    }
    Node *p = head;
    while (p->next) {
        p = p->next;
    }
    p->next = temp;
    return head;
}

int countkey(Node *head, int key) {
    int count = 0;
    Node *p = head;
    while (p) {
        if (p->data == key) count++;
        p = p->next;
    }
    return count;
}

Node* deletekey(Node *head, int key) {
    while (head && head->data == key) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    Node *current = head;
    while (current && current->next) {
        if (current->next->data == key) {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        } else {
            current = current->next;
        }
    }
    return head;
}

void display(Node *head) {
    Node *p = head;
    while (p) {
        cout << p->data;
        if (p->next) cout << "->";
        p = p->next;
    }
    cout << '\n';
}

int main() {
    Node *head = nullptr;
    int n;
    cout<<"Enter number of elements: ";
    cin>> n;
    
    cout << "Enter elements:\n";
    for (int i=0; i<n; i++) {
        int val;
        cin >> val;
        head = insertEnd(head, val);
    }

    int key;
    cout << "Enter key delete: ";
    cin >> key;

    int count = countkey(head, key);
    cout << "Count: " << count << ". ";

    head = deletekey(head, key);

    cout << "Updated List: ";
    if (head == nullptr) cout << "Empty List";
    else display(head);

    return 0;
}
