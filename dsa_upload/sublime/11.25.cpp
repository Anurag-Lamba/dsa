#include <bits/stdc++.h>
using namespace std;

struct node
{
	int data;
	node *next;
	node *random;
	node(int x)
	{
		data=x;
		next=NULL;
		random=NULL;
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


node *clone1(node *head)
{
	unordered_map<node *,node  *>hm;
	for (node *i = head; i!=NULL ; i=i->next)
	{
		hm[i]=new node(i->data);
	}
	for (node *i = head; i!=NULL ; i=i->next)
	{
		hm[i]->random=hm[i->random];
		hm[i]->next=hm[i->next];
	}
     return hm[head];
}

node *clone2(node *head)
{
	for (node *curr=head;curr!=NULL;)
	{
		node *next=curr->next;
		curr->next=new node(curr->data);
		curr->next->next=next;
		curr=next;
	}
	for (node *curr=head;curr!=NULL;curr=curr->next->next)
	{
		if (curr->random!=NULL)
		{
			curr->next->random=curr->random->next;
		}
		else
		{
			curr->next->random=NULL;
		}
	}
	head=head->next;
	node *original=head;
	node *copy=original;
	while(head->next!=NULL)
	{
		head=head->next->next;
		original->next=head;
		original=original->next;
	}
	return copy;
}
int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *temp1=new node(20);
	node *temp2=new node(30);
	node *temp3=new node(40);
	node *temp4=new node(50);
	head->next=temp1;
	temp1->next=temp2;
	temp2->next=temp3;
	temp3->next=temp4;
	head->random=temp2;
	temp1->random=temp3;
	temp2->random=head;
	temp3->random=temp2;
	temp4->random=temp3;
	//head=clone1(head);
	head=clone2(head);
	printlist(head);
	return 0;
}