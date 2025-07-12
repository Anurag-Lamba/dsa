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

node *reverse(node *head,int k)
{
	if ((head==NULL) || (head->next==NULL))
	{
		return head;
	}
	node *curr=head;
	node *prev=NULL;
	node *after=head->next;
	int count=0;
	while(count<k)
	{
        after=curr->next;
        curr->next=prev;
        prev=curr;
        curr=after;
        count++; 
	}
	node *header=prev;
	prev=NULL;
	while(curr!=NULL)
	{
        after=curr->next;
        curr->next=prev;
        prev=curr;
        curr=after;
        count++; 
	}
	head->next=prev;
	return header;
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

node *rotate(node *head,int k)
{
	head=reverse(head,k);
	head=reverse();
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(2);
	head->next=new node(4);
	head->next->next=new node(7);
	head->next->next->next=new node(8);
	head->next->next->next->next=new node(9);
	int k;
	cin>>k;
	head=rotate(head,k);
	printlist(head);
	return 0;
}