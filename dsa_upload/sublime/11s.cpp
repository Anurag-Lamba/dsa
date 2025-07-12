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

node *reverse(node *head)
{
	if (head==NULL)
	{
		return NULL;
	}
	if (head->next==NULL)
	{
		return head;
	}
	node *curr=head;
	node *pre=NULL;
	while(curr!=NULL)
	{
		pre=curr->prev;
		curr->prev=curr->next;
		curr->next=pre;
		curr=curr->prev;
	}
	return pre->prev;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *temp1=new node(20);
	node *temp2=new node(30);
	node *temp3=new node(40);
	head->next=temp1;
	temp1->next=temp2;
	temp1->prev=head;
	temp2->prev=temp1;
	temp2->next=temp3;
	temp3->prev=temp2;
	head=reverse(head);
	printlist(head);
	return 0;
}