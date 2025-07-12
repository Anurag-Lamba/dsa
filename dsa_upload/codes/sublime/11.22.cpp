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

node *insert(node *head,int k)
{
	node *temp=new node(k);
	if (head==NULL)
	{
		return temp;
	}
	if (k<head->data)
	{
		temp->next=head;
		return temp;
	}
	node *curr=head;
	while((curr->next!=NULL) && (curr->next->data<k) )
	{
		curr=curr->next;
	}
	temp->next=curr->next;
	curr->next=temp;
	return head;
}

node *merge(node *head)
{
	node *curr=head;
	node *temp=NULL;
	while(curr!=NULL)
	{
        temp=insert(temp,curr->data);
        curr=curr->next;
	}
	return temp;
}

int main(int argc, char const *argv[])
{
	node *head=new node(15);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(7);
	head->next->next->next->next=new node(26);
	head->next->next->next->next->next=new node(10);
	head=merge(head);
	printlist(head);
	return 0;
}