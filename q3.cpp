
 #include <iostream>
using namespace std;

class Node {
public:
    int data; 
    Node *next;
    
    Node(int val){
        data=val;
        next=nullptr;
        
    }
};

Node* insert(Node *head,int val){
    Node *temp=new Node(val);
    
    if(!head) {
        return temp;
    }
    Node *p=head;
    while(p->next) {
        p=p->next;
    }
    
    p->next=temp;
    return head;
}

int findmid(Node *head){
   Node *p = head;
   int c = 0;
   while(p) {
       c++;
       p=p->next;
   }
   int m = (c/2);
   p = head;
   for(int i = 0;i<m;i++) {
       p=p->next;
   }
   return p->data;
}

int main(){
    Node *head=nullptr;
    int n;
    cout<<"Enter number of elements: "; 
    cin>>n;
    cout<<"Enter elements:\n";
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        head=insert(head,val);
    }
    int mid = findmid(head);
    cout<<"Middle element: "<<mid<<'\n';
    return 0;
}

