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

node *recreverse2(node *curr,node *prev)
{
	if (curr==NULL) 
	{
		return prev;
	}
	node *next=curr->next;
	curr->next=prev;
	return recreverse2(next,curr);
}

int main(int argc, char const *argv[])
{
	node *head=new node(10);
	head->next=new node(20);
	head->next->next=new node(30);
	head->next->next->next=new node(40);
	head->next->next->next->next=new node(50);
	head=recreverse2(head,NULL);
	printlist(head);
	return 0;
}