#include<iostream>
using namespace std;
struct node{
	int data;
	node* left;
	node* right;
	node(int val){
		data=val;
		left=right=NULL;
	}
};

node* insertBST(node* root,int key){
	if(root==NULL){
		return new node(key);
	}
	if(key>root->data){
		root->right=insertBST(root->right, key);
	}
	return root;
}
void inorder(node* root){
	if(root !=NULL){
		inorder(root->left);
		cout<<root->data<<" ";
		inorder(root->right);
	}
}
