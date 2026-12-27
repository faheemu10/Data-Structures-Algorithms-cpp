#include<iostream>
using namespace std;
//creating tree node
struct node{
	int data;
	node*left;
	node*right;
};
//creating new node
node*create_newnode(int value){
	node*newnode=new node;
	newnode->data=value;
	newnode->left=nullptr;//left and right pointers initialized null
	newnode->right=nullptr;
	return newnode;
}
//node insertion using binary standard tree rules
//if root is null create new node
//if value is smaller than root go left
//if value is grater than roo go right
//repeat until empty position is found
node*insert(node*root,int value){
	if(root==nullptr){
		return create_newnode(value);//call create new node if tree is empty
	}
	if(value<root->data){
		root->left=insert(root->left,value);//recursive call moving to left subtree
	}
	else if(value>root->data){
		root->right=insert(root->right,value);// recursive call moving  to right sub tree
	}
	return root;
}
//standard=inorder triversal=left=>root=>right
void inorder(node*root){
	if(root==nullptr){//empty tree
		return;
	}
	//recursive calling
	inorder(root->left);
	cout<<root->data<<" ";
	inorder(root->right);
}
int main(){
	node*root=nullptr;//creating root node
	root=insert(root,50);
	root=insert(root,30);
	root=insert(root,70);
	root=insert(root,20);
	root=insert(root,40);
	cout<<"inorder triversal \n";
	inorder(root);
}
