#include<bits/stdc++.h>
using namespace std;

int capacity=27;
class Stackk{
	private:
	int top;
	int *arr;
	int size;
	int count;
	
	
	public:
		Stackk(){
			size=capacity;
			arr=new int[size];
			top=-1;
//			count=0;
			
		}
		
		bool isEmpty(){
			return top==-1;
		}
		
		bool isFull(){
			return top==size-1;
		}
		
		int getSize(){
			return top+1;
		}
		
		void push(int val){
			if(isFull()){
				cout<<"Stack is full can't add element"<<endl;
				return;
			}
			top++;
			arr[top]=val;
//			top++;
//			count++;
		}
		
		int pop(){
			if(isEmpty()){
				cout<<"Nothing to pop"<<endl;
				return -1;
			}
			int val=arr[top];
			top--;
			count--;
			return val;
		}
		
		void display(){
			if(isEmpty()){
				cout<<"Nothing to show"<<endl;
				return;
			}
			int i;
			cout<<"Here we go again: ";
			for(i=top;i>=0;i--){
				cout<<arr[i]<<" ";
				
			}
			cout<<endl;
		}
		
		int peek(){
			if(isEmpty()){
				return -1;
			}
			return arr[top];
		}
};

int main(){
	
	Stackk stack;
	stack.push(27);
	stack.push(1);
	stack.push(9);
	stack.push(12);
	stack.display();
	int popped= stack.pop();
	cout<<"Popped: "<<popped<<endl;
	cout<<"Here goes the new stack: ";
	stack.display();
	
	return 0;
}
