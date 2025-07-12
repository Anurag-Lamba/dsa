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

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	head=reverse(head);
	printlist(head);
	return 0;
}