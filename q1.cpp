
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
    Node() {
        data = 0;
        next = nullptr;
    }
};
int menu() {
    cout<<"1.Insert at the beginning\n2.Insertion at the end\n3.Insertion in between";
    cout<<"\n4. from the beginning\n5.Deletion from the end\n6.Deletion of a specific node";
    cout<<"\n7.Search for a node and display its position from head\n8.Display all the node values\n9.exit\n";
    int opt;
    cin>>opt;
    return opt;
}

Node* insertStart(Node *head) {
    cout<<"enter val to insert: ";
    int val;
    cin>>val;
    Node* temp = new Node(val);
    temp->next = head;
    return temp;

}

Node* insertEnd(Node *head) {
    cout<<"enter val to insert: ";
    int val;
    cin>>val;
    if(head==nullptr) {
        Node* temp = new Node(val);
        return temp;
    }
    Node *p = head;
    while(p->next) {
        p=p->next;
    }

    Node* temp = new Node(val);
    p->next = temp;
    return head;
}

void insertBetween(Node *head) {
    cout<<"enter after which position: ";
    int pos;
    cin>>pos;
    cout<<"enter value: ";
    int val;
    cin>>val;
    if (head == nullptr) {
        cout<<"empty";
        return;
    }
    int c = 0;
    Node *p = head;
    while(p) {
        c++;
        if(c==pos) {
            Node *temp = new Node(val);
            temp->next = p->next;
            p->next = temp;
            break;
        }
        p = p->next;
    }
}

Node* deleteStart(Node *head) {
    if (head == nullptr) {
        cout <<"empty\n";
        return nullptr;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;

}

Node* deleteEnd(Node *head) {

    if (head==nullptr) {
        cout << "empty\n";
        return nullptr;
    }
    if (head->next==nullptr) {
        delete head;
        return nullptr;
    }
    Node *p = head;
    while(p->next->next) {
        p=p->next;
    }
    Node *temp = p->next;
    p->next = nullptr;
    delete temp;
}

Node* deleteSpecific(Node *head) {
    cout<<"enter position to delete: ";
    int pos;
    cin>>pos;
    int c = 0;
    if (head == nullptr) {
        cout << "empty\n";
        return nullptr;
    }
    if(pos==1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node *p = head;
    while(p) {
        c++;
        if(c==pos-1) {
            Node *temp = p->next;
            p->next = temp->next;
            delete temp;
            break;
        }
        p=p->next;
    }
    return head;
}

void searchNode(Node *head) {
    cout<<"enter value to search: ";
    int val;
    cin>>val;
    int c = 0;
    Node *p = head;
    while(p) {
        c++;
        if(p->data==val) {
            cout<<"found at "<<c<<'\n';
            break;
        }
        p=p->next;
    }
}

void display(Node *head) {
    Node *p = head;
    cout<<'\n';
    while(p) {
        cout<<p->data<<" ";
        p=p->next;
    }
    cout<<'\n';
}
int main()
{
    Node *head = nullptr;
    int size=0;
    int val=0;
    while(val!=9) {
        val = menu();
        if(val==1) {
            head = insertStart(head);
            size++;
        }
        else if(val==2) {
            head = insertEnd(head);
            size++;
        }
        else if(val==3) {
            insertBetween(head);
            size++;
        }
        else if(val==4) {
            head = deleteStart(head);
            size--;
        }
        else if(val==5) {
            head = deleteEnd(head);
            size--;
        }
        else if(val==6) {
            head = deleteSpecific(head);
            size--;
        }
        else if(val==7) {
            searchNode(head);
        }
        else if(val==8) {
            display(head);
        }
    }
}
