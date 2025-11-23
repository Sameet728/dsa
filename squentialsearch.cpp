#include<iostream>
using namespace std;

int squentialsearch(int a[],int n,int key){
	int last=a[n-1];
	a[n-1]=key;
	int i=0;
	while(a[i]!=key){
		i++;
	}
	if(i<n-1 || last==key){
		return i;
	}
	a[n-1]=last;
	return -1;
}
int main(){
	int arr[5]={4,3,5,2,1};
	cout<<squentialsearch(arr,5,1);
	return 0;
}
