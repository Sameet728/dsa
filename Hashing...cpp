#include<iostream>
using namespace std;
const int size=10;
int table[size];

void intialize(){
	for(int i=0;i<size;i++){
		table[i]=-1;
	}
}
int hashfxn(int n){
	return n%size;
}
void insertfxn(int n){
	int index=hashfxn(n);
	int start=index;
	while(table[index]!=-1){
		index=(index+1)%size;
	}
	if(start==index){
		cout<<"Full";
		return;
	}
	else{
		table[index]=n;
	}
}

int searchfxn(int key){
	int index=hashfxn(key);
	int start=index;
	while(table[index]!=-1){
		if(table[index]==key){
			return index;
		}
		if(start==index) break;
	}
	return -1;
}
void display() {
 cout << "\nLibrary Hash Table (ISBN Storage):\n";
 for (int i = 0; i < size; i++) {
 if (table[i] == -1)
 cout << i << " -> Empty\n";
 else
 cout << i << " -> " << table[i] << endl;
 }
}

int main(){
	intialize();
	insertfxn(10);
	insertfxn(20);
	display();
	return 0;
}
