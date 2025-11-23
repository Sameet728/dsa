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

class stack{
	public:
		Node *top;
		stack(){
			top=NULL;
		}
		void push(int val){
			Node *newNode=new Node(val);
			if(top==NULL){
				top=newNode;
			}
			else{
				newNode->next=top;
				top=newNode;
			}
		}
		void display(){
			Node *temp;
			temp=top;
			if(temp==NULL){
				cout<<"Empty";
				return;
			}else{
				while(temp!=NULL){
					cout<<temp->data<<"->";
					temp=temp->next;
				}
				cout<<"NULL"<<endl;
			}
		}
		
		void peek(){
			if(top==NULL){
				cout<<"Empty";
				return;
			}
			else{
				cout<<top->data;
			}
		}
		
		void pop(){
			Node *temp;
			temp=top;
			if(top==NULL){
				cout<<"Empty ";
				return;
			}else{
				top=top->next;
				delete(temp);
			}
		}
};

int main(){
	stack s1;
	s1.push(10);
	s1.push(20);
	s1.push(30);
	s1.display();
	s1.pop();
	s1.display();
	s1.peek();
	return 0;
}
