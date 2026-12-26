#include<iostream>
using namespace std;
struct node {
	int data;
	node*next;
};
//global pointers to be accessed any where
node*front=nullptr;
node*rear=nullptr;
void enq(int x) {
	node * newnode=new node;
	newnode->data=x;
	newnode->next=nullptr;
	if(rear==nullptr) {//first element enq
		rear=front=newnode;
	} else {
		rear->next=newnode;
		rear=newnode;
	}
	cout<<x<<" enqued \n";
}
void deq() {
	
	if(front==nullptr) {
		cout<<"underflow \n";
		return;
	}
	cout<<front->data<<" dequed \n";
	node *temp=front;
	front=front->next;
	delete temp;
	if(front==nullptr) { //if last node deleted both front and rear become null
		rear=nullptr;
	}
}
void display() {
	cout<<"Queue \n";
	if(front==nullptr) {
		cout<<"queue is empty"<<endl;
	} else {
		node*temp=front;
		while(temp!=nullptr) {
			cout<<temp->data<<"->";
			temp=temp->next;
		}
	}
	cout<<"null"<<endl;
}
int main() {
	enq(20);
	enq(30);
	enq(40);
	display();
	deq();
	display();
	deq();
	deq();
	display();
}
