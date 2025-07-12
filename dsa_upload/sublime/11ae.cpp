#include <bits/stdc++.h>
using namespace std;


struct node
{
	int data;
	node *next;
	node *prev;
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

node *insertbegin(node *head,int k)
{
	node *temp=new node(k);
	if (head==NULL)
	{
		temp->next=temp;
		temp->prev=temp;
		return temp;
	}
	node *last=head->prev;
	temp->prev=last;
	temp->next=head;
	last->next=temp;
	head->prev=temp;
	return temp;
}


int main(int argc, char const *argv[])
{
	node *head=new node(10);
	node *temp1=new node(20);
	node *temp2=new node(30);
	node *temp3=new node(40);
	head->next=temp1;
	temp1->next=temp2;
	temp2->next=temp3;
	temp3->next=head;
	head->prev=temp3;
	temp1->prev=head;
	temp2->prev=temp1;
	temp3->prev=temp2;
    int m;
    cin>>m;
	head=insertbegin(head,m);
	printlist(head);
	return 0;
}