//Iyoneza Larissa Prisca
//Ishema Shimwa Shoulamite
//Ishimwe Prince Arnaud

#include<bits/stdc++.h>
using namespace std;

class Node{
	public:
	int data;
	Node* next;
	
	Node(int val){
		data=val;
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
		
		void enqueue(int val){
			Node* temp=new Node(val);
			if(!front){
				rear=front=temp;
				rear->next=front;
			}
			else{
			rear->next=temp;
			rear=temp;
			rear->next=front;	
			}
				
		}
	
		void dequeue(){
			
			if(!front){
				cout<<"Nothing to dequeue"<<endl;
				return;
			}
			if(front==rear){
				delete front;
				front=rear=NULL;
				
			}
			else{
			    Node* temp=front;
			    front=front->next;
			    rear->next=front;
			    delete temp;
			}
			
		
		}
		
		void display(){
			Node* temp=front;
			do{
				cout<<temp->data<<" ";
				temp=temp->next;
			}while(temp!=front);
			cout<<endl;
			
		}
};

int main(){
	CircularQueue cq;
	cq.enqueue(27);
	cq.enqueue(9);
	cq.enqueue(11);
	cq.enqueue(2);
	cq.dequeue();
	cq.dequeue();
	cq.display();
	
	return 0;
}
