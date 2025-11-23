#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node *next;
		Node *prev;
		Node(int val){
			data=val;
			next=NULL;
			prev=NULL;
		}
};

class CDEQ{
	public:
		Node *front,*rear;
		CDEQ(){
			front=NULL;
			rear=NULL;
		}
		
		void insertfront(int val){
			Node *newNode=new Node(val);
			if(front==NULL && rear == NULL){
				front=rear=newNode;
				rear->next=front;
				return;
			}else{
				newNode->next=front;
				front=newNode;
				rear->next=front;
			}
		}
		
		void insertrear(int val){
			Node *newNode=new Node(val);
			if(front==NULL && rear == NULL){
				front=rear=newNode;
				rear->next=front;
				return;
			}else{
				rear->next=newNode;
				newNode->next=front;
				rear=newNode;
			}
		}
		
		void deletefront(){
			Node *temp=front;
			front=front->next;
			rear->next=front;
			delete temp;
		}
		
		void deleterear(){
			Node *temp=rear;
			while(temp->next!=rear){
				temp=temp->next;
			}
			rear=temp;
			temp=temp->next;
			rear->next=front;
			delete temp;
			
		}
		
		void display(){
			Node *temp=front;
			while(temp!=rear){
				cout<<temp->data;
				temp=temp->next;
			}
			cout<<rear->data<<endl;
		}
};


int main(){
	CDEQ q1;
	q1.insertfront(10);
	q1.insertrear(20);
	q1.insertfront(30);
	q1.display();
	q1.deletefront();
	q1.display();
	q1.deleterear();
	q1.display();
	return 0;
}
