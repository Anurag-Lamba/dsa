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
	 while(head!=NULL)
	 {
	 	cout<<(head->data)<<" ";
	 	head=head->next;
	 }
	 return;
}

node *delend(node *head)
{
	if (head==NULL)
	{
		return NULL;
	}
	if (head->next==NULL)
	{
		delete head;
		return NULL;
	}
	node *curr=head;
	while(curr->next->next!=NULL)
	{
		curr=curr->next;
	}
	delete(curr->next);
	curr->next=NULL;
	return head;
}


int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head=delend(head);
	printlist(head);
	return 0;
}