#include<iostream>
using namespace std;

void selectionsort(int a[],int n){
	for(int i=0;i<n-1;i++){
		int min=i;
		for(int j=i+1;j<n;j++){
			if(a[j]<a[min]){
				min=j;
			}
		}
		swap(a[min],a[i]);
		
	}
}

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

int partition(int a[],int lb,int ub){
	int pivot=a[lb];
	int start=lb;
	int end=ub;
	while(start<end){
		while(pivot>=a[start]){
			start++;
		}
		while(pivot<a[end]){
			end--;
		}
		if(start<end){
			swap(a[start],a[end]);
		}
	}
	swap(a[end],a[lb]);
	return end;
}

void quicksort(int a[],int lb,int ub){
	if(lb<ub){
		int loc=partition(a,lb ,ub);
		quicksort(a,lb,loc-1);
		quicksort(a,loc+1,ub);
	}
}

void merge(int a[],int lb,int mid,int ub){
	int i=lb;
	int j=mid+1;
	int b[ub+1];
	int k=lb;
	while(i<=mid && j<=ub){
		if(a[i]<a[j]){
			b[k]=a[i];
			i++;
		}else{
			b[k]=a[j];
			j++;
		}
		k++;
		
	}
	while(i<=mid){
			b[k]=a[i];
			i++;
			k++;
		}
		while(j<=ub){
			b[k]=a[j];
			j++;
			k++;
		}
		for(int i=lb;i<=ub;i++){
			a[i]=b[i];
		}
}

void mergesort(int a[],int lb,int ub){
	if(lb<ub){
		int mid=(lb+ub)/2;
		mergesort(a,lb,mid);
		mergesort(a,mid+1,ub);
		merge(a,lb,mid,ub);
	}
}


int main(){
	int arr[5]={3,4,5,2,1};
	mergesort(arr ,0,4);
	for(int i=0;i<5;i++){
		cout<<arr[i];
	}
	return 0;
}
