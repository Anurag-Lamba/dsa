#include <bits/stdc++.h>
using namespace std;


struct node
{
	int data;
	node *prev;
	node *next;
	node(int x)
	{
		data=x;
		prev=NULL;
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

node *insertany(node *head,int x,int pos)
{
	node *temp=new node(x);
	if (pos==1)
	{
		temp->next=head;
		temp->prev=NULL;
		return temp;
	}
	node *curr=head;
	for (int i = 1; (i <=pos-2) &&(curr->next!=NULL); ++i)
	{
		curr=curr->next;
	}
	if (curr->next==NULL)
	{
		curr->next=temp;
		temp->prev=curr;
		temp->next=NULL;
		return head;
	}
	curr->next->prev=temp;
	temp->next=curr->next;
	curr->next=temp;
	temp->prev=curr;
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *temp1=new node(20);
	node *temp2=new node(30);
	head->next=temp1;
	temp1->next=temp2;
	temp1->prev=head;
	temp2->prev=temp1;
	int k;
	cin>>k;
	head=insertany(head,7,k);
	printlist(head);
	return 0;
}