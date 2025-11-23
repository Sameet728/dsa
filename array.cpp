#include<iostream>
using namespace std;

int main(){
	int arr[100];
	int size=0;
	int choice ;
	while(true){
		cout << "\n1. Insert at index";
		cout << "\n2. Update at index";
		cout << "\n3. Delete at index";
		cout << "\n4. Delete by value";
		cout << "\n5. Display array";
		cout << "\n0. Exit";
		cout << "\nEnter your choice: ";
		cin >> choice;
		
		if(choice==1){
			int index;
			cin>>index;
			int val;
			cin>>val;
			if(index<0 || index>size){
				cout<<"Invalid Index";
			
			}else{
				for(int i=size;i>index;i--){
					arr[i]=arr[i-1];
				}
				arr[index]=val;
				size++;
				cout<<"inserted";
			}
		}
		
		if(choice==2){
			int index;
			cin>>index;
			int val;
			cin>>val;
			if(index<0 || index>size){
				cout<<"invalid index";
				
			}
			arr[index]=val;
		}
		if(choice ==3){
			int index;
			cin>>index;
			for(int i=index;i<size;i++){
				arr[i]=arr[i+1];
			}
			size--;
		}
		if(choice ==5){
			for(int i=0;i<size;i++){
				cout<<arr[i];
			}
		}if(choice ==0){
			cout<<"Exiting";
			break;
		}
	}
	return 0;
}
