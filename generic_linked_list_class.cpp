#include<bits/stdc++.h>
using namespace std;
template<typename tp>

class Node{
	public:
		tp data;
		Node* next;
	  Node(tp val){
	  	data=val;
	  	next=NULL;
	  }
};
template<typename tp>
class LinkedList{
	public:
		Node<tp>*head;
		Node<tp>*tail;
		LinkedList(){
			head=NULL;
			tail=NULL;
		}
		void Insert(tp val){
			Node<tp>*newnode=new Node<tp>(val);
			if(head==NULL){
				head=newnode;
				tail=head;
			}
			else{
				tail->next=newnode;
				tail=tail->next;
			}
		}
		void Display(){
			Node<tp>*temp=head;
			while(temp){
				cout<<temp->data<<" ";
				temp=temp->next;
			}
			cout<<endl;
		}
};
int main(){
	LinkedList<int>list1;
	LinkedList<char>list2;
	
	list1.Insert(10);
	list1.Insert(20);
	list1.Insert(30);
	list1.Insert(40);
	list1.Insert(50);
	list1.Insert(80);
	
	list2.Insert('A');
	list2.Insert('B');
	list2.Insert('C');
	list2.Insert('D');
	
	list1.Display();
	list2.Display();
	
}
