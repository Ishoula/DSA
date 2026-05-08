  #include<bits/stdc++.h>
using namespace std;

const int size=10;
class ArrayQueue{
	private:
		int *arr=new int[size];
		int front=-1;
		int rear=-1;
		int count=0;
		
	public:
		bool isEmpty(){
			return count==0;
		}
		
		bool isFull(){
			return count==size;
		}
		
		void enqueue(int val){
			if(isFull()){
				cout<<"Array is full"<<endl;
				return;
			}
			if(front==-1){
				front=0;
			}
			rear++;
			arr[rear]=val;
			count++;
		}
		int dequeue(){
			if(isEmpty()){
				cout<<"Array is empty"<<endl;
				return 0;
			}
			int temp=arr[front];
			front++;
			count--;
			if(count==0){
				rear=front=-1;
			}
			return temp;
		}
		
		void display(){
			cout<<"Here goes our queue: ";
			for(int i=front;i<=rear;i++){
				cout<<arr[i]<<" ";
			}
			cout<<endl;
		}
		
		int getFront(){
			return arr[front];
		}
		
};


int main(){
	
	int dequeued[size];
	ArrayQueue que;
	que.enqueue(27);
	que.enqueue(7);
	que.enqueue(9);
	que.enqueue(1);
	que.display();
	dequeued[0]=que.dequeue();
	dequeued[1]=que.dequeue();
	
	cout<<"Dequeued values: "<< dequeued[0]<<" "<<dequeued[1]<<endl;
	que.display();
	return 0;
}

