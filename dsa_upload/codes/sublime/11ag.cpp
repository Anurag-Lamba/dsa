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

int  middle(node *head)
{
	if (head==NULL)
	{
		return 0;
	}
	if (head->next==NULL)
	{
		return head->data;
	}
	int i=1;
	node *curr=head;
	while(curr->next!=NULL)
	{
		curr=curr->next;
		i++;
	}
    cout<<i;
	node *temp=head;
	for (int j = 0; j < i/2; ++j)
	{
		temp=temp->next;
	}
	return temp->data;
}

int  efficient(node *head)
{
	if (head==NULL)
	{
		return 0;
	}
	node *slow=head;
	node *fast=head;
	while((fast!=NULL) && (fast->next!=NULL))
	{
		slow=slow->next;
		fast=fast->next->next;
	}
	return slow->data;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	//cout<<middle(head);
	cout<<efficient(head);
	return 0;
}