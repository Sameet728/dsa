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
class DEQ{
	public:
		Node *front,*rear;
		DEQ(){
			front=NULL;
			rear=NULL;
		}
		void insertatfront(int val){
			Node *newNode=new Node(val);
			if(front==NULL && rear==NULL){
				front=rear=newNode;
			}else{
				newNode->next=front;
				front=newNode;
			}
		}
		
		void insertatrear(int val){
			Node *newNode=new Node(val);
			if(front==NULL && rear==NULL){
				front=rear=newNode;
			}else{
				rear->next=newNode;
				rear=newNode;
			}
		}
		
		void deletefromfront(){
			Node *temp=front;
			if(front==NULL){
				cout<<"Empty";
				return;
			}else{
				front=front->next;
				delete temp;
			}
		}
		
		void deletefromrear(){
			Node *temp=front;
			if(front==NULL){
				cout<<"Empty";
				return;
			}else{
				while(temp->next!=rear){
					temp=temp->next;
				}
				rear=temp;
				temp=temp->next;
				delete temp;
			}
		}
		
		void display(){
			Node *temp=front;
			if(temp==NULL){
				cout<<"Empty";
				return;
			}
			else{
				while(temp!=rear){
					cout<<temp->data<<"->";
					temp=temp->next;
				}
				cout<<rear->data<<endl;
			}
		}
};
int main(){
	DEQ d1;
	d1.insertatfront(10);
	d1.insertatrear(20);
	d1.display();
	d1.insertatfront(10);
	d1.insertatrear(20);
	d1.display();
	d1.deletefromfront();
	d1.deletefromrear();
	d1.display();
	return 0;
	
}
