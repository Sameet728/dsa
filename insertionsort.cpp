#include<iostream>
using namespace std;

void insertionsort(int a[],int n){
	for(int i=1;i<n;i++){
		int temp=a[i];
		int j=i-1;
		while(j>=0 && a[j]>temp){
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
	}
}

void selectionsort(int a[],int n){
	for(int i=0;i<n-1;i++){
		int min=i;
		for(int j=i+1;j<n;j++){
			if(a[min]>a[j]){
				min=j;
			}
		}
		if(min!=i){
			swap(a[min],a[i]);
		}
	}
}

int partition(int a[],int lb,int ub){
	int pivot=a[lb];
	int start=lb;
	int end=ub;
	while(start<end){
	
		while(a[start]<=pivot){
			start++;
		}
		while(a[end]>pivot){
			end--;
		}
		if(start<end){
			swap(a[start],a[end]);
		}
	}
	swap(a[lb],a[end]);
		
		return end;
		
	
}

void quicksort(int a[],int lb ,int ub){
	if(lb<ub){
		int loc=partition(a,lb,ub);
		quicksort(a,lb,loc-1);
		quicksort(a,loc+1,ub);	
	}
	
}

void mergesort(int a[],int n,)

int main(){
	int a[5]={5,3,2,1,4};
	quicksort(a,0,5);
	for(int i=0;i<4;i++){
		cout<<a[i];
	}
	return 0;
}
