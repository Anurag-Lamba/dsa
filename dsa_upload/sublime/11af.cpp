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

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	int k;
	cin>>k;
	head=insert(head,k);
	printlist(head);
	return 0;
}