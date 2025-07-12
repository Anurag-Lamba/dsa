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

node *recreverse1(node *head)
{
	if ((head==NULL) || (head->next==NULL))
	{
		return head;
	}
	node *rest_head=recreverse(head->next);
	node *rest_tail=head->next;
	rest_tail->next=head;
	head->next=NULL;
	return rest_head;
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	head=recreverse1(head);
	printlist(head);
	return 0;
}