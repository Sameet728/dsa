#include<iostream>
using namespace std;


class song{
	public:
		int dur;
		string name ;
		song * next;
		song(int duration,string nam){
			dur=duration;
			name=nam;
			next=NULL;
		}
};

class songplayer{
	public:
		song *tail;
		songplayer(){
			tail=NULL;
		}
		
		void insertsong(int dur,string nam){
			song *newsong=new song(dur,nam);
			if(tail==NULL){
				tail=newsong;
				newsong->next=tail;
				return;
			}
			else{
				newsong->next=tail->next;
				tail->next=newsong;
				tail=newsong;				
			}
		}
		void display(){
			song* temp=tail;
			do{
				cout<<temp->dur;
				cout<<temp->name<<endl;
				temp=temp->next;
			}while(temp!=tail);
		}
		void deletesong(){
			song*temp=tail;
			while(temp->next!=tail){
				temp=temp->next;
			}
			tail=temp;
			temp=temp->next;
			tail->next=tail->next->next;
		}
};


int main(){
	songplayer p1;
	p1.insertsong(23,"Ewcfwc");
	p1.insertsong(34,"fwfderd");
	p1.insertsong(34,"ewfwecew");
	p1.display();
	p1.deletesong();
	p1.display();
	return 0;
}
