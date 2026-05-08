#include <bits/stdc++.h>
using namespace std;
struct Node {
public:
 int data;
 Node* next;
Node(int data){
this->data=data;
this->next=NULL;
}
};
Node *head = NULL;

void addFirst(Node **head, int val)
{
 Node *newNode = new Node(val);
 newNode->next = *head;
 *head = newNode;
}

void addTail(Node**head, int val){
    Node* newNode=new Node(val);
    if(*head==NULL){
        *head=newNode;
        return;
    }
    
    Node* temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    
    temp->next=newNode;
    
}

void display(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}

int length(Node* head){
    int count=0;
    while(head!=NULL){
        count++;
        head=head->next;
    }
    return count;
}
int main(){
    Node* n1= new Node(1);
    Node* n2= new Node(27);
    Node* n3= new Node(2009);
    head=n1;
    n1->next=n2;
    n2->next=n3;
    
    addFirst(&head,20);
    display(head);
    cout<<"Length: "<<length(n1)<<endl;
    addTail(&head, 30);
    display(head);
    cout<<"Length: "<<length(n1)<<endl;
    
    return 0;
}
