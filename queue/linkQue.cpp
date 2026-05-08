#include<bits/stdc++.h>
using namespace std;

class Node{
	public:
	int val;
	Node* next;
	
	Node(int val){
		this->val=val;
		next=NULL;
	}
};

class CircularQueue{
	Node* front;
	Node* rear;
	public:
	
	CircularQueue(){
		front=rear=NULL;
	}
	
	bool isEmpty(){
	    return front==NULL;
	}
	
	void enqueue(int val){
		Node* temp=new Node(val);
		if(temp==NULL){
			cout<<"Queue is full\n";
			return;
		}
		if(isEmpty()){
			front=rear=temp;
		}
		rear->next=temp;
		rear=temp;
		rear->next=front;
	}
	
	void dequeue(){
		Node* temp=front;
		if(isEmpty()){
			cout<<"Queue is empty nothing to delete\n";
			return;
	
		}
		
		front=front->next;
		rear->next=front;
		delete temp;
		
	}
	
	void display(){
		Node *temp=front;
		while(temp!=NULL){
			cout<<temp->val<<" ";
			temp=temp->next;
		}
		cout<<endl;
	}
};

int main(){
	CircularQueue que;
	que.enqueue(27);
	que.enqueue(1);
	que.enqueue(9);
	que.display();
	return 0;
}
