#include<bits/stdc++.h>
using namespace std;

class Node{
	public:
		int val;
		Node * next;
		Node(int val){
			this->val=val;
			next=NULL;
		}
};

class Stackk{
	Node * head;
	int size;
	public:
		Stackk(){
			head=NULL;
			size=0;
		}
		
		int getSize(){
			return size;
		}
		
		bool isEmpty(){
			return size==0;
		}
		
		void push(int val){
			Node *temp=new Node(val);
			if(temp==NULL){
				cout<<"Stack is full can't add element"<<endl;
				return;
			}
			
			temp->next=head;
			head=temp;
			size++;
			
		}
		
		void pop(){
			if(isEmpty()){
				cout<<"Nothing to pop here!"<<endl;
				return;
			}
			Node *temp=head;
			head=head->next;
			delete temp;
			size--;
			
			
		}
		
		void display(){
			if(isEmpty()){
				cout<<"Nothing to display here"<<endl;
				return;
			}
			Node *temp=head;
			while(temp!=NULL){
				cout<<temp->val<<" ";
				temp= temp->next;
			}
			cout<<endl;
		}
};

int main(){
	
	Stackk stk;
	stk.push(27);
	stk.push(1);
	stk.push(9);
	stk.push(10);
    stk.pop();
	stk.display();
}


