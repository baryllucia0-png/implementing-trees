#include<iostream>
using namespace std;
	struct Node{
		int data;
		Node* left;
		Node* right;
	};
	void inorder(Node* root){
		if(root ==NULL) return;
			inorder(root->left );
			cout<<root->data<<" ";
			inorder(root->right);
}
	void preorder(Node* root){
		if(root ==NULL) return;
			cout<<root->data<<" ";
			preorder(root->left );
			preorder(root->right);
}
void postorder(Node* root){
		if(root ==NULL) return;
			postorder(root->left );
			postorder(root->right);
			cout<<root->data <<" ";
}
int main(){
	Node* root = NULL;
	root=new Node{8,NULL,NULL};
	root->left=new Node{3,NULL,NULL};
	root->right=new Node{10,NULL,NULL};
	
	cout<<"inorder: ";inorder(root);cout<<endl;
	cout<<"preorder: ";preorder(root);cout<<endl;
	cout<<"postorder: ";postorder(root);cout<<endl;
			
	return 0;
}
