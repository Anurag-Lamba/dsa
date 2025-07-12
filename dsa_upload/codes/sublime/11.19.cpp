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

node *reverse(node *head)
{
	if ((head==NULL) || (head->next==NULL))
	{
		return head;
	}
	node *curr=head;
	node *prev=NULL;
	node *after=head->next;
	while(curr!=NULL)
	{
        after=curr->next;
        curr->next=prev;
        prev=curr;
        curr=after;
	}
	return prev;
}
bool palindrome(node *head)
{
	if (head==NULL)
	{
		return 1;
	}
	node *slow=head;
	node *fast=head;
	while((fast->next!=NULL) && (fast->next->next!=NULL))
	{
		slow=slow->next;
		fast=fast->next->next;
	}
	node *temp=slow;
	node *rev=reverse(slow->next);
	temp->next=rev;
	node *curr=head;
	while(rev!=NULL)
	{
		if (curr->data!=rev->data)
		{
			return 0;
		}
		rev=rev->next;
		curr=curr->next;
	}
	return 1;
}


int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(30);
	head->next->next->next->next=new node(20);
	head->next->next->next->next->next=new node(10);
	cout<<palindrome(head);
	return 0;
}