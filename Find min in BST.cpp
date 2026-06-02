#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
};
Node* findMin(Node* root){
	while( root && root->left != NULL)
	root=root->left;
	return root;
}
