#include <bits/stdc++.h>
using namespace std;


struct node
{
	int data;
	node *next;
	node(int x)
	{
		data=x;
		next=NULL;
	}
};

void printlist(node *head)
{
	 if (head==NULL)
	 {
	 	return ;
	 }
	 cout<<head->data<<" ";
	 printlist(head->next);
	 return;
}

node *insertbegin(node *head,int x)
{
	node *temp=new node(x);
	temp->next=head;
	return temp;
}

int main(int argc, char const *argv[])
{
	//node *head=NULL;
	node *head=new node(10);
	head->next=new node(20);;
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head=insertbegin(head,7);
	printlist(head);
	return 0;
}