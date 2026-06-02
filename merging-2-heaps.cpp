#include<iostream>
using namespace std;
struct BinNode{
	int key, degree;
	BinNode *parent, *child, *sibling;
	BinNode(int k) : key(k), degree(0), parent(NULL), child(NULL), sibling(NULL){
	}
};
BinNode* mergeTrees(BinNode* t1, BinNode* t2){
	if(t1->key > t2->key) swap(t1,t2);
	t2->parent=t1;
	t2->sibling=t1->child;
	t1->child=t2;
	t1->degree++;
	return t1;
}

BinNode* mergeHeaps(BinNode* h1, BinNode* h2){
	return NULL;
}
BinNode* unionHeaps(BinNode* h1,BinNode* h2){
	return NULL;
}

void printHeap(BinNode* heap){
	if(!heap){
		cout<<"Empty heap"<<endl;
		return;
	}
	while(heap){
		cout<<"Treaa degree"<<heap->degree<<",root key: "<<heap->key<<endl;
		heap=heap->sibling;
	}
}

int main(){
	BinNode* h1=new BinNode(10);
	BinNode* h2=new BinNode(20);
	
	BinNode* merged=unionHeaps(h1,h2);
	printHeap(merged);
	
	return 0;
}

