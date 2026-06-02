#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
};
Node* deleteBST(Node* root, int key){
	if(root==NULL) return root;
	if(key <root ->data) root->left=deleteBST(root->left, key);
	else if(key>root->data) root->right= deleteBST(root->right,key);
	else{
		if(root->left==NULL){
			Node* temp= root->right;
			delete root;
			return temp;
		}
		else if(root->right==NULL){
			Node* temp=root->left;
			delete root;
			return temp;
		}
		Node* temp=root->right;
		root->data=temp->data;
		root->data=temp->data;
	}
	return root;
}
