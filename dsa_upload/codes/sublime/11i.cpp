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

node *insertend(node *head,int x)
{
	node *temp=new node(x);
	if (head==NULL)
	{
		return temp;
	}
	node *curr=head;
	while(curr->next!=NULL)
	{
		curr=curr->next;
	}
	curr->next=temp;
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=NULL;
	head=insertend(head,7);
	head=insertend(head,8);
	head=insertend(head,9);
	printlist(head);
	return 0;
}