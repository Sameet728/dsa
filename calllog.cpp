#include<iostream>
using namespace std;

class call{
	public:
		string no;
		string name;
		int duration;
		call * next;
		call(string noo,string nam,int dur){
			no=noo;
			name=nam;
			duration=dur;
			next=NULL;
		}
};


class calllog{
	public:
		call *head;
		calllog(){
			head=NULL;
		}
		void insertlog(string no,string name,int dur){
			call *newcall=new call(no,name,dur);
			if(head==NULL){
				head=newcall;
				return;
			}else{
				newcall->next=head;
				head=newcall;
			}
		}
		void display(){
			call* temp=head;
			if(temp==NULL){
				cout<<"empty";
				return ;
			}
			while(temp!=NULL){
				cout<<temp->name;
				cout<<temp->no;
				cout<<temp->duration<<endl;
				temp=temp->next;
			}
		}
		void deletelog(){
			call* temp=head;
			head=head->next;
			delete temp;
		}
};

int main(){
	calllog l1;
	l1.insertlog("4534554","dhxgwd",34);
	l1.insertlog("4234232","dssdf",42);
	l1.insertlog("3432443","wedwedcw",43);
	l1.display();
	l1.deletelog();
	l1.display();n
	return 0;
}
