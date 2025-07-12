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

node *insertbeginnaive(node *head,int x)
{
	node *temp=new node(x);
	if (head==NULL)
	{
		temp=temp->next;
		return temp;
	}
	node *curr=head;
	while(curr->next!=head)
	{
		curr=curr->next;
	}
	curr->next=temp;
	temp->next=head;
	return temp;
}

node *insertbegineff(node *head,int x)
{
	node *temp=new node(x);
	if (head==NULL)
	{
		temp=temp->next;
		return temp;
	}
	temp->next=head->next;
	head->next=temp;
    int t=head->data;
    head->data=temp->data;
    temp->data=t;
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(5);
	head->next->next=new node(20);
	head->next->next->next=new node(15);
	head->next->next->next->next=head;
	int x;
	cin>>x;
	head=insertbeginnaive(head,x);
	//head=insertbegineff(head,x);
	printlist(head);
	return 0;
}