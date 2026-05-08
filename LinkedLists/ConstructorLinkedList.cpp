#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
};

void display(Node* head){
    while(head!=NULL){
        cout<<head->data<<endl;
        head=head->next;
    }
}

int main(){
    
    Node* first=new Node();
    Node* second=new Node();
    Node* third=new Node();
    
    first->data=1;
    first->next=second;
    
    second->data=27;
    second->next=third;
    
    third->data=2009;
    third->next=NULL;
    
    display(first);
    return 0;
}

