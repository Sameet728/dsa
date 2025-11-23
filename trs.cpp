#include<iostream>
using namespace std;

class pg{
	public:
		string name;
		int age;
		int seatno;
		pg *next;
		pg * prev;
		pg(string nam,int ag,int stno){
			name=nam;
			age=ag;
			seatno=stno;
			next=NULL;
			prev=NULL;
		}
};

class trs{
	public:
		pg*head;
		pg* tail;
		trs(){
			head=NULL;
			tail=NULL;
		}
		void insertpg(string name , int age , int stno){
			pg *newpg=new pg(name,age,stno);
			if(head==NULL){
				head=tail=newpg;
				return;
			}else{
				tail->next=newpg;
				newpg->prev=tail;
				tail=newpg;
			}
		}
		void display(){
			pg* temp=head;
			if(head==NULL){
				cout<<"Empty";
				return;
			}
			else{
				do{
					cout<<temp->name;
					cout<<temp->age;
					cout<<temp->seatno<<endl;
					temp=temp->next;
				}while(temp!=NULL);
			}
		}
		void deletepg(int n){
			pg* temp=head;
			for(int i=0;i<n;i++){
				temp=temp->next;
			}
			
			temp->prev->next=temp->next;
			temp->next->prev=temp->prev;
		}
	
};


int main(){
	trs t1;
	t1.insertpg("cffcwrcw",23,233);
	t1.insertpg("feewfwe",333,333);
	t1.insertpg("fwedwew",434,343);
	t1.insertpg("edxqed",33,34);
	t1.display();
	t1.deletepg(1);
	t1.display();
	
	return 0;
}
