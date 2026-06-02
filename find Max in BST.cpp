#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
};
Node* findMax(Node* root){
	while(root && root->right !=NULL)
	root= root->right;
	return root;
}
