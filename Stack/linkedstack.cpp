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

class Stack{
	Node * head;
	int size;
	public:
		Stack(){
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
			Node * t=new Node(val);
			if(t==NULL){
				cout<<"Stack is full"<<endl;
				return;
			}
			t->next=head;
			head=t;
			size++;
			
		}
		
		void pop(){
			if(isEmpty()){
				cout<<"Stack is empty";
				return;
			}
			Node * temp=head;
			head=head->next;
			temp->next=NULL;
			delete temp;
			size--;
		}
		
		void display(){
			if(isEmpty()){
				cout<<"Nothing to display";
				return;
			}
			Node *temp=head;
			while(temp!=NULL){
				cout<<temp->val<<" ";
				temp=temp->next;
			}
			cout<<endl;
		}
};

int main(){
	Stack stack;
	stack.push(27);
	stack.push(1);
	stack.push(9);
	stack.push(17);
	stack.push(8);
	cout<<"Let's check our stack contents so far"<<endl;
	cout<<"Size: "<<stack.getSize()<<"Elements: ";
	stack.display();
	stack.pop();
	cout<<"Let's check our stack contents so far"<<endl;
	cout<<"Size: "<<stack.getSize()<<"Elements: ";
	stack.display();
	stack.push(16);
	cout<<"Let's check our stack contents so far"<<endl;
	cout<<"Size: "<<stack.getSize()<<"Elements: ";
	stack.display();
	
	return 0;
}
