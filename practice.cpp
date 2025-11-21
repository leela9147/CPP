#include<iostream>
using namespace std;
class Queue{
	private:
		int arr[100],front,rear;
	public:
		Queue(){
			front=-1;
			rear=-1;
		}
		bool is_empty(){
			return front==-1;
		}
		bool if_full(){
			return rear==99;
		}
		void enqueue(int x){
			if(is_empty()) front++;
			if(!if_full()) arr[++rear]=x;
			else cout<<"oops";
		}
		void dequeue(){
			if(!is_empty()) front++;
			else cout<<"oops";
		}
		void display(){
			int temp=front,i;
			while(temp<=rear){
				cout<<arr[temp]<<" ";
				temp++;
			}
			cout<<endl;
			
		}
};
int main(){
	Queue Q1;
	Q1.enqueue(10);
	Q1.enqueue(20);
	Q1.enqueue(30);
	Q1.dequeue();
	Q1.display();
}
