#include<bits/stdc++.h>
using namespace std;

class Stack{
	int *arr;
	int capacity;
	int nextIndex;
	
	public:
		Stack(){
			capacity=4;
			arr=new int[capacity];
			nextIndex=0;
		}
		
		Stack(int cap){
			capacity=cap;
			arr=new int[capacity];
			nextIndex=0;
		
		}
		
		int size(){
			return nextIndex;
		}
		
		bool isEmpty(){
			return nextIndex==0;
		};
		
		void push(int val){
			if(nextIndex==capacity){
				cout<<"Stack is full"<<endl;
				return;
			}
			arr[nextIndex]=val;
			nextIndex++;
		}
		
		void pop(){
			if(isEmpty()){
				cout<<"No values to pop"<<endl;
				return;
			}
			nextIndex--;
		}
		
		void display(){
			int i;
			if(isEmpty()){
				cout<<"No values to display"<<endl;
				return;
			}
			cout<<"Displaying stack values from top to bottom"<<endl;
			for(i=nextIndex-1;i>=0;i--){
				cout<<arr[i]<<" ";
			}
			cout<<endl;
		}
		
		int top(){
			return arr[nextIndex-1];
		}
		
};


int main(){
	Stack s1;
	s1.push(1);
	s1.push(27);
	s1.push(9);
	cout<<"Element on top: "<<s1.top()<<endl;
	s1.display();
	s1.pop();
	s1.display();
}
