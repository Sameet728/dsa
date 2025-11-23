#include<iostream>
using namespace std;

int sentialsearch(int arr[],int n,int key){
	int last=arr[n-1];
	arr[n-1]=key;
	int i=0;
	while(arr[i]!=key){
		i++;
	}
	arr[n-1]=last;
	if(i<n || last==key){
		return i;
	}
	return -1;
}



int fibosearch(int arr[],int n,int key){
	int fib2=0;
	int fib1=0;
	int fib=1;
	while(fib<n){
		fib2=fib1;
		fib1=fib;
		fib=fib1+fib2;
	}
	int offset=-1;
	while(fib>1){
		int i=min(n-1,offset+fib2);
		if(arr[i]<key){
			fib=fib1;
			fib1=fib2;
			fib2=fib-fib1;
			offset=i;
			
		}else if(arr[i]>key){
			fib=fib2;
			fib1=fib1-fib2;
			fib2=fib-fib1;
		}else{
			return i;
		}
	}
	if(fib1 && arr[offset+1]==key){
			return offset+1;
		}
		return -1;
}

int main(){
	int arr[5]={10,20,30,40,50};
	cout<<fibosearch(arr,5,50);
	return 0;
}
