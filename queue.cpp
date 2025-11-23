#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node *next;
		Node(int val){
			data=val;
			next=NULL;
		}
};

class queue{
	public:
		Node *front,*rear;
		queue(){
		front=NULL;
		rear=NULL;
		}
		void enqueue(int val){
			Node *newNode=new Node(val);
			if(rear==NULL && front==NULL){
				front=rear=newNode;
			}
			else{
				rear->next=newNode;
				rear=newNode;
			}
		}
		void dequeue(){
			Node *temp=front;
			if(front==rear){
				front=rear=NULL;
				delete temp;
			}else{
				front=front->next;
				delete temp;
			}
		}
		void display(){
			Node *temp=front;
			while(temp!=rear){
				cout<<temp->data<<"->";
				temp=temp->next;
			}
			cout<<rear->data<<endl;
		}
};

int main(){
	queue q1;
	q1.enqueue(10);
	q1.enqueue(20);
	q1.enqueue(30);
	q1.display();
	q1.dequeue();
	q1.display();
	return 0;
}
