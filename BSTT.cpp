#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node *left;
		Node *right;
		Node(int val){
			data=val;
			left=NULL;
			right=NULL;
		}
};

bool search(Node * root,int n){
	if(root==NULL){
		return false;
	}
	if(root->data==n){
		return true;
	}
	if(root->data<n){
		return search(root->right,n);
	}else{
		return search(root->left,n);
	}
}

void inorder(Node *root){
	if(root==NULL){
		return;
	}
	inorder(root->left);
	cout<<root->data;
	inorder(root->right);
}

Node * GIS(Node *root){
	while(root->left!=NULL && root){
		root=root->left;
	}
	return root;
}

Node * delNode(Node *root,int n){
	if(root==NULL){
		return NULL;
	}
	if(n>root->data){
		root->right=delNode(root->right,n);
	}
	else if(n<root->data){
		root->left=delNode(root->left,n);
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
		
		Node *IS=GIS(root->right);
		root->data=IS->data;
		delNode(root->right,IS->data);
	}
	return root;
}

Node * insert(Node*root,int n){
	if(root==NULL){
		return new Node(n);
	}
	if(root->data<n){
		root->right=insert(root->right,n);
	}else{
		root->left=insert(root->left,n);
	}
	return root;
}

Node * buildBST(int a[],int n){
	Node *root=NULL;
	for(int i=0;i<n;i++){
		root=insert(root,a[i]);
	}
	return root;
}

int main(){
	int arr[5]={3,2,5,1,4};
	Node *root=buildBST(arr,5);
	 cout << "Inorder before deletion: ";
    inorder(root);
    cout << endl;

    root = delNode(root, 3);   // IMPORTANT: update root

    cout << "Inorder after deleting 3: ";
    inorder(root);
    cout << endl;

    bool found = search(root, 5);
    cout << "Is 5 found? " << found << endl;
	return 0;
}
