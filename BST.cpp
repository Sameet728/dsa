#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node *left;
		Node *right;
		Node(int val){
			data=val;
			left=right=NULL;
		}
};



bool search(Node *root,int key){
	if(root==NULL){
		return false;
	}
	else if(root->data==key){
		return true;
	}else if(root->data<key){
		return search(root->right,key);
	}else{
		return search(root->left,key);
	}
}

Node* insert(Node *root,int val){
	if(root==NULL){
		return new Node(val);
	}
	if(root->data<val){
		root->right=insert(root->right,val);
	}else{
		root->left=insert(root->left,val);
	}
	return root;
}

void inorder(Node *root){
	if(root==NULL){
		return;
	}
	inorder(root->left);
	cout<<root->data;
	inorder(root->right);
}


Node *getInorderSucessor(Node *root){
	while(root!=NULL && root->left!=NULL){
		root=root->left;
		}
		
		return root;
}

Node* delNode(Node *root,int key){
	if(root==NULL){
		return NULL;
	}
	if(root->data<key){
		root->right=delNode(root->right,key);
	}else if(root->data>key){
		root->left=delNode(root->left,key);
	}else{
		if(root->right==NULL){
			Node *temp=root->left;
			delete root;
			return temp;
		}
		if(root->left==NULL){
			Node *temp=root->right;
			delete root;
			return temp;
		}
		else{
			Node* IS= getInorderSucessor(root->right);
			root->data=IS->data;
			root->right=delNode(root->right,IS->data);
		}
	}
	return root;
}


Node* BuildBST(int a[]){
	Node *root=NULL;
	for(int i=0;i<5;i++){
		int val=a[i];
	 root=insert(root,val);
	}
	return root;
}

int main(){
	int arr[5]={2,3,4,1,5};
	Node *root=BuildBST(arr);
	cout<<"beofre";
	inorder(root);
	cout<<"after";
	delNode(root,3);
	
	inorder(root);
//	bool found=search(root,5);
//	cout<<found;	
	return 0;
}
