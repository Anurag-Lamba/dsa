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
	 	node *curr=head;
	 	while(curr->next!=head)
	 	{
	 		cout<<curr->data<<" ";
	 		curr=curr->next;
	 	}
	 	cout<<curr->data;
	 return;
}

node *delhead(node *head)
{
	if (head==NULL)
	{
		return NULL;
	}
	if (head->next==head)
	{
		delete head;
		return NULL;
	}
	node *curr=head;
	while(curr->next!=head)
	{
		curr=curr->next;
	}
	curr->next=head->next;
	delete head;
	return curr->next;
}

node *delheadbetter(node *head)
{
	if (head==NULL)
	{
		return NULL;
	}
	if (head->next==head)
	{
		delete head;
		return NULL;
	}
	head->data=head->next->data;
	node *temp=head->next;
	head->next=temp->next;
	delete temp;
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(5);
	head->next->next=new node(20);
	head->next->next->next=new node(15);
	head->next->next->next->next=head;
	//head=delhead(head);
	head=delheadbetter(head);
	printlist(head);
	return 0;
}