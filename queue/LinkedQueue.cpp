#include<bits/stdc++.h>
using namespace std;
struct Node{
	int data;
	struct Node* next;
};

class LinkedQueue{
	private:
		Node *front;
		Node *rear;
	
	public:
		LinkedQueue(){
			front=NULL;
			rear=NULL;
		}
		
		bool isEmpty(){
			return front==NULL;
		}
		
		void enqueue(int val){
			Node *t=new Node();
			
			if(t==NULL){
				cout<<"Queue is full";
				return;
			}
			
			t->data=val;
			t->next=NULL;
			if(front==NULL){
				front=rear=t;
			}
			rear->next=t;
			rear=t;
		}
		
		int dequeue(){
			Node *t=new Node();
			if(isEmpty()){
				cout<<"Queue is empty";
				return -1;
			}
			int x=front->data;
			t=front;
			front=front->next;
			delete t;
			return x;
		}
		
		int getFront(){
			if(isEmpty()){
				cout<<"Queue is empty";
				return -1;
			}
			return front->data;
		}
		
		void display(){
			if(isEmpty()){
				cout<<"Queue is empty";
				return;
			}
			Node *t=new Node();
			t=front;
			cout<<"Here goes our queue: ";
			while(t!=NULL){
				cout<< t->data<< " ";
				t=t->next;
			}
			
			cout<<endl;
		}
};


int main(){
	int dequeued[20];
	LinkedQueue que;
	que.enqueue(27);
	que.enqueue(7);
	que.enqueue(1);
	que.enqueue(16);
	que.enqueue(25);
	que.enqueue(9);
	que.display();
    dequeued[0]=que.dequeue();
	dequeued[1]=que.dequeue();
	que.display();
	cout<<"Dequeued: "<< dequeued[0]<<" "<<dequeued[1];
}
