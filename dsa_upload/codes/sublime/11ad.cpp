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



node *delk(node *head,int x)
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
	for (int i = 1; i <=x-1; ++i)
	{
		curr=curr->next;
	}
	if (curr->next==head)
	{
		curr->data=curr->next->data;
		curr->next=head->next;
		delete head;
		return curr;

	}
	curr->data=curr->next->data;
	node *temp=curr->next;
	curr->next=temp->next;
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
	int k;
	cin>>k;
	head=delk(head,k);
	printlist(head);
	return 0;
}