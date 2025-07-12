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

node *middle(node *head)
{
	if (head==NULL)
	{
		return 0;
	}
	node *slow=head;
	node *fast=head;
	while((fast->next!=NULL) && (fast->next->next!=NULL))
	{
		slow=slow->next;
		fast=fast->next->next;
	}
	return slow;
}

node *insertion(node *head,int x)
{
	node *mid=middle(head);
	node *temp=new node(x);
	temp->next=mid->next;
	mid->next=temp;
	return head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	head=insertion(head,7);
    printlist(head);
	return 0;
}